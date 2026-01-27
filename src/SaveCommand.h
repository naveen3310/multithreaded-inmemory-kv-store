#ifndef SAVECOMMAND_H
#define SAVECOMMAND_H

#include "Command.h"

class SaveCommand : public ICommand
{
public:
    void execute(IKeyValueStore &kv, vector<string> &tokens) override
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
};

#endif
