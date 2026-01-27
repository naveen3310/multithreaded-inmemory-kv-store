#ifndef SETCOMMAND_H
#define SETCOMMAND_H

#include "Command.h"

class SetCommand : public ICommand
{
public:
    void execute(IKeyValueStore &kv, vector<string> &tokens) override
    {
        if (tokens.size() == 3)
        {
            kv.set(tokens[1], tokens[2]);
            cout << "OK\n";
        }
        else if (tokens.size() == 4)
        {
            int ttl = stoi(tokens[3]);
            kv.set(tokens[1], tokens[2], ttl);
        }
        else
        {
            cout << "Usage: SET key value [ttl]\n";
        }
    }
};

#endif