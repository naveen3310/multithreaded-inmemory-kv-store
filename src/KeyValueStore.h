#ifndef KEYVALUESTORE_H
#define KEYVALUESTORE_H

#include <bits/stdc++.h>
using namespace std;

class IKeyValueStore
{
public:
    virtual void set(string key, string value, int ttl = 0) = 0;
    virtual bool get(string key, string &result) = 0;
    virtual bool del(string key) = 0;
    virtual bool saveToFile(const string &filename) = 0;
    virtual bool loadFromFile(const string &filename) = 0;
    virtual ~IKeyValueStore() {}
};

class KeyValueStore : public IKeyValueStore
{
private:
    unordered_map<string, pair<string, time_t>> store;
    shared_mutex mtx;
    thread cleanerThread;
    bool stopCleaner = false;

    // ✔ Correct declaration (matching name)
    void cleanExpiredKeys()
    {
        while (!stopCleaner)
        {
            this_thread::sleep_for(chrono::seconds(2));

            unique_lock<shared_mutex> lock(mtx);
            time_t now = time(nullptr);

            for (auto it = store.begin(); it != store.end();)
            {
                if (it->second.second != 0 && now > it->second.second)
                    it = store.erase(it);
                else
                    ++it;
            }
        }
    }

public:
    KeyValueStore()
    {
        cleanerThread = thread(&KeyValueStore::cleanExpiredKeys, this);
    }

    ~KeyValueStore()
    {
        stopCleaner = true;
        if (cleanerThread.joinable())
            cleanerThread.join();
    }

    void set(string key, string value, int ttl = 0) override
    {
        unique_lock<shared_mutex> lock(mtx);
        time_t expiry = 0;
        if (ttl > 0)
            expiry = time(nullptr) + ttl;
        store[key] = {value, expiry};
    }

    bool get(string key, string &result) override
    {
        shared_lock<shared_mutex> lock(mtx);
        auto it = store.find(key);
        if (it == store.end())
            return false;

        if (it->second.second != 0 && time(nullptr) > it->second.second)
            return false;

        result = it->second.first;
        return true;
    }

    bool del(string key) override
    {
        unique_lock<shared_mutex> lock(mtx);
        return store.erase(key) > 0;
    }

    bool saveToFile(const string &filename) override
    {
        unique_lock<shared_mutex> lock(mtx);
        ofstream out(filename);
        if (!out)
            return false;
        for (auto &p : store)
        {
            out << p.first << " " << p.second.first << " " << p.second.second << "\n";
        }
        return true;
    }

    bool loadFromFile(const string &filename) override
    {
        unique_lock<shared_mutex> lock(mtx);
        ifstream in(filename);
        if (!in)
            return false;
        store.clear();
        string key, value;
        time_t expiry;
        while (in >> key >> value >> expiry)
        {
            store[key] = {value, expiry};
        }
        return true;
    }
};

#endif
