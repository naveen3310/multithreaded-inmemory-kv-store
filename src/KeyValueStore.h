#ifndef KEYVALUESTORE_H
#define KEYVALUESTORE_H

#include <bits/stdc++.h>
using namespace std;

class KeyValueStore
{
private:
    unordered_map<string, string> store;
    shared_mutex mtx;

public:
    void set(string key, string value)
    {
        unique_lock<shared_mutex> lock(mtx);
        store[key] = value;
    }

    bool get(string key, string &result)
    {
        shared_lock<shared_mutex> lock(mtx);
        auto it = store.find(key);
        if (it == store.end())
            return false;
        result = it->second;
        return true;
    }

    bool del(string key)
    {
        unique_lock<shared_mutex> lock(mtx);
        return store.erase(key) > 0;
    }

    bool saveToFile(const string &filename)
    {
        unique_lock<shared_mutex> lock(mtx);
        ofstream out(filename);
        if (!out)
            return false;
        for (auto &p : store)
            out << p.first << " " << p.second << "\n";
        return true;
    }

    bool loadFromFile(const string &filename)
    {
        unique_lock<shared_mutex> lock(mtx);
        ifstream in(filename);
        if (!in)
            return false;
        store.clear();
        string key, value;
        while (in >> key >> value)
            store[key] = value;
        return true;
    }
};

#endif
