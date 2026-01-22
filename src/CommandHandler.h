#ifndef COMMANDHANDLER_H
#define COMMANDHANDLER_H

#include <bits/stdc++.h>
#include "KeyValueStore.h"
using namespace std;

class CommandHandler
{
private:
    KeyValueStore &kv;

public:
    CommandHandler(KeyValueStore &store) : kv(store) {}

    void processCommand(string line)
    {
        if (line.empty())
        {
            cout << "Empty command\n";
            return;
        }

        stringstream ss(line);
        vector<string> tokens;
        string word;
        while (ss >> word)
            tokens.push_back(word);

        if (tokens.empty())
        {
            cout << "Invalid command\n";
            return;
        }

        string cmd = tokens[0];

        if (cmd == "SET")
        {
            if (tokens.size() != 3)
            {
                cout << "Usage: SET key value\n";
                return;
            }
            kv.set(tokens[1], tokens[2]);
            cout << "OK\n";
        }
        else if (cmd == "GET")
        {
            if (tokens.size() != 2)
            {
                cout << "Usage: GET key\n";
                return;
            }
            string result;
            if (kv.get(tokens[1], result))
                cout << result << endl;
            else
                cout << "Key not found\n";
        }
        else if (cmd == "DEL")
        {
            if (tokens.size() != 2)
            {
                cout << "Usage: DEL key\n";
                return;
            }
            if (kv.del(tokens[1]))
                cout << "Deleted\n";
            else
                cout << "Key not found\n";
        }
        else if (cmd == "SAVE")
        {
            if (tokens.size() != 2)
            {
                cout << "Usage: SAVE filename\n";
                return;
            }
            if (kv.saveToFile(tokens[1]))
                cout << "Saved\n";
            else
                cout << "Save failed\n";
        }
        else if (cmd == "LOAD")
        {
            if (tokens.size() != 2)
            {
                cout << "Usage: LOAD filename\n";
                return;
            }
            if (kv.loadFromFile(tokens[1]))
                cout << "Loaded\n";
            else
                cout << "Load failed\n";
        }
        else
        {
            cout << "Unknown command\n";
        }
    }
};

#endif
