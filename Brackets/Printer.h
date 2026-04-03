#pragma once
#pragma once
#include <string>
#include <queue>

struct PrintJob {
    std::string user;
    int priority;

    bool operator<(const PrintJob& other) const;
};

struct History {
    std::string user;
    time_t time;
};

class PrinterQueue {
private:
    std::priority_queue<PrintJob> queue;
    std::queue<History> history;

public:
    void addJob(std::string user, int priority);
    void process();
    void showHistory();
};