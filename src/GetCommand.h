#ifndef GETCOMMAND_H
#define GETCOMMAND_H

#include "Command.h"

class GetCommand : public ICommand
{
public:
    void execute(IKeyValueStore &kv, vector<string> &tokens) override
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
};

#endif
