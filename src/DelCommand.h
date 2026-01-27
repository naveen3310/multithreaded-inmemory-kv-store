#ifndef DELCOMMAND_H
#define DELCOMMAND_H

#include "Command.h"

class DelCommand : public ICommand
{
public:
    void execute(IKeyValueStore &kv, vector<string> &tokens) override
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
};

#endif
