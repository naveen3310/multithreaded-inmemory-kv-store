#ifndef COMMAND_H
#define COMMAND_H

#include <bits/stdc++.h>
#include "KeyValueStore.h"
using namespace std;

class ICommand
{
public:
    virtual void execute(IKeyValueStore &kv, vector<string> &tokens) = 0;
    virtual ~ICommand() {}
};

#endif
