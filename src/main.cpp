#include <bits/stdc++.h>
#include "KeyValueStore.h"
#include "CommandHandler.h"
using namespace std;

int main()
{
    KeyValueStore kv;
    CommandHandler handler(kv);
    string line;

    cout << "Thread-Safe Key-Value Store\n";
    cout << "Commands: SET key value | GET key | DEL key | SAVE f | LOAD f | EXIT\n";

    while (true)
    {
        cout << "> ";
        getline(cin, line);
        if (line == "EXIT")
            break;
        handler.processCommand(line);
    }

    return 0;
}
