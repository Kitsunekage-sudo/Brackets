#include "Printer.h"
#include <iostream>
#include <ctime>

using namespace std;

bool PrintJob::operator<(const PrintJob& other) const {
    return priority < other.priority;
}

void PrinterQueue::addJob(string user, int priority) {
    queue.push({ user, priority });
}

void PrinterQueue::process() {
    while (!queue.empty()) {
        PrintJob job = queue.top();
        queue.pop();

        cout << "Printing: " << job.user << endl;

        history.push({ job.user, time(0) });
    }
}

void PrinterQueue::showHistory() {
    queue<History> temp = history;

    while (!temp.empty()) {
        History h = temp.front();
        temp.pop();

        cout << "User: " << h.user
            << " Time: " << ctime(&h.time);
    }
}