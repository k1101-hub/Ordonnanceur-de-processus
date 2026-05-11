#include "process.h"

using namespace std;
void vis(int startTime, int endTime, const vector<process>& processes, int index);

void FIFO(vector<process> processes) {

    int i = 0;
    vector<string> results;
    sort(processes.begin(), processes.end(),[](const process& a, const process& b) {return a.arrival < b.arrival;});

    float currentTime = 0;
    float totalWait = 0;
    float totalTurnaround = 0;

    for (auto& p : processes) {
        cout << "|" << p.name << " |";
    }
    cout << "\n";

    for (process& p : processes) {

        if (currentTime < p.arrival) {
            currentTime = p.arrival;
        }

        int startTime = currentTime;
        int waitTime = startTime - p.arrival;
        int endTime = startTime + p.duration;
        int turnaroundTime = endTime - p.arrival;

        results.push_back(
            "Time [" + to_string(startTime) + " - " + to_string(endTime) + "] | " +
            p.name +
            " | Wait: " + to_string(waitTime) +
            " | Turnaround: " + to_string(turnaroundTime)
        );

        vis(startTime, endTime, processes, i);
        i += 1;
        currentTime = endTime;
    }
    for (const string& line : results) {
        std::cout << line << std::endl;
    }

}
