#ifndef LOADCOMMAND_H
#define LOADCOMMAND_H

#include "Command.h"

class LoadCommand : public ICommand
{
public:
    void execute(IKeyValueStore &kv, vector<string> &tokens) override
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
};

#endif
