#ifndef LOGENTRY_H
#define LOGENTRY_H

#include<string>
using namespace std;

    struct LogEntry{
        string date;
        string time;
        string IP;
        string method;
        string endpoint;
        int status;
    };
#endif
