#ifndef COMMANDHANDLER_H
#define COMMANDHANDLER_H

#include <bits/stdc++.h>
#include "KeyValueStore.h"
#include "SetCommand.h"
#include "GetCommand.h"
#include "DelCommand.h"
#include "SaveCommand.h"
#include "LoadCommand.h"
using namespace std;

class CommandHandler
{
private:
    IKeyValueStore &kv;
    unordered_map<string, ICommand *> commands;

public:
    CommandHandler(IKeyValueStore &store) : kv(store)
    {
        commands["SET"] = new SetCommand();
        commands["GET"] = new GetCommand();
        commands["DEL"] = new DelCommand();
        commands["SAVE"] = new SaveCommand();
        commands["LOAD"] = new LoadCommand();
    }
    void processCommand(string line)
    {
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

        if (commands.find(cmd) == commands.end())
        {
            cout << "Unknown command\n";
            return;
        }

        commands[cmd]->execute(kv, tokens);
    }

    ~CommandHandler()
    {
        for (auto &p : commands)
            delete p.second;
    }
};

#endif