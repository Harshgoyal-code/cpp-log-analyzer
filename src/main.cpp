#include<iostream>
#include<fstream>
#include<string>
#include<sstream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<chrono>
#include"../include/LogEntry.h"


using namespace std;

// linear search function

int linearSearch(const vector<LogEntry>& logs, const string& targetIP) {

    int count = 0;

    for (const LogEntry& log : logs) {
        if (log.IP == targetIP) {
            count++;
        }
    }

    return count;
}


// Binary search function ---------------

int binarySearch(const vector<LogEntry>& logs, const string& targetIP) {

    int left = 0;
    int right = static_cast<int>(logs.size()) - 1;

    int first = -1;
    int last = -1;

    // Find first occurrence
    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (logs[mid].IP == targetIP) {
            first = mid;
            right = mid - 1;
        }
        else if (logs[mid].IP < targetIP) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    // Find last occurrence
    left = 0;
    right = static_cast<int>(logs.size()) - 1;

    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (logs[mid].IP == targetIP) {
            last = mid;
            left = mid + 1;
        }
        else if (logs[mid].IP < targetIP) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (first == -1) {
        return 0;
    }

    return last - first + 1;
}

// start a main function////

int main(){
    ifstream file("../data/sample.log");

    if (!file.is_open()){
        cout<< "Unable to open file\n";
        return 1;
    }
    int count=0;
    string line;
    vector<LogEntry> logs;
    while(getline(file,line)){
        count++;
        LogEntry entry;
        stringstream ss(line);
        ss >> entry.date;
        ss >> entry.time;
        ss >> entry.IP;
        ss >> entry.method;
        ss >> entry.endpoint;
        ss >> entry.status;
        logs.push_back(entry);
    }
    cout<<"Total lines :"<<count<<endl;
    cout<<"Total log stored:"<<logs.size()<<endl;

    //========Sorting for the ip of this========
        vector<LogEntry> sortedLogs = logs;

    sort(sortedLogs.begin(), sortedLogs.end(),
        [](const LogEntry& a, const LogEntry& b) {
            return a.IP < b.IP;
        });




     string targetIP;

    cout << "Enter IP for benchmarking: ";
    cin >> targetIP;

int linearResult, binaryResult;

// Linear Search Benchmark
auto startLinear = chrono::high_resolution_clock::now();

for (int i = 0; i < 10000; i++) {
    linearResult = linearSearch(logs, targetIP);
}

auto endLinear = chrono::high_resolution_clock::now();

auto linearTime = chrono::duration_cast<chrono::microseconds>(
    endLinear - startLinear
);

// Binary Search Benchmark
auto startBinary = chrono::high_resolution_clock::now();

for (int i = 0; i < 10000; i++) {
    binaryResult = binarySearch(sortedLogs, targetIP);
}

auto endBinary = chrono::high_resolution_clock::now();

auto binaryTime = chrono::duration_cast<chrono::microseconds>(
    endBinary - startBinary
);

cout << "\n===== PERFORMANCE COMPARISON =====\n";

cout << "Linear Search Matches: " << linearResult << endl;
cout << "Binary Search Matches: " << binaryResult << endl;

cout << "Linear Search Time: "
     << linearTime.count() << " microseconds" << endl;

cout << "Binary Search Time: "
     << binaryTime.count() << " microseconds" << endl;




    // =====statics=====


    // ========for count a status of a ========
    unordered_map<int,int> status_count;
    for(const LogEntry& log:logs){
        status_count[log.status]++;
    }
    cout << "\n===== STATUS CODE ANALYSIS =====\n";

    for (const auto& pair : status_count) {
        cout << pair.first << " : " << pair.second << endl;
    }


    // =====for end point count=========
    unordered_map<string,int> endP_count;
    for(const LogEntry& log:logs){
        endP_count[log.endpoint]++;
    }
    cout << "\n===== ENDPOINT ANALYSIS =====\n";

    for (const auto& pair : endP_count) {
        cout << pair.first << " : " << pair.second << endl;
    }

    // ========= for ip of this count =============
    unordered_map<string,int> IP_count;
    for(const LogEntry& log:logs){
        IP_count[log.IP]++;
    }
        cout << "\n===== IP ANALYSIS =====\n";

    for (const auto& pair : IP_count) {
        cout << pair.first << " : " << pair.second << endl;
    }


}
