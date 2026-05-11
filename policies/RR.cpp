#include "process.h"

using namespace std;
void vis(int startTime, int endTime, const vector<process>& processes, int index);


void RoundRobin(vector<process> processes, int q) {
    sort(processes.begin(), processes.end(), [](const process& a, const process& b) {return a.arrival < b.arrival;});
    vector<string> results;

    for (const auto& p : processes) {
        cout << "|" << p.name << " |";
    }
    cout << "\n";

    struct ProcessCopy {
        string name;
        int arrival;
        int duration;
        int remaining;
        int finishTime;
    };

    int x = processes.size();
    int y = x;
    int currentTime = 0;

    vector<ProcessCopy> copy;
    for (const auto& p : processes) {
        copy.push_back({p.name, p.arrival, p.duration, p.duration, 0});
    }

    while (y > 0) {
        bool progress= false;

        for (int i = 0; i < x; i++) {
            if (copy[i].arrival <= currentTime && copy[i].remaining > 0) {
                progress = true;
                int startTime = currentTime;


                for (int t_q = 0; t_q < q; t_q++) {
                    copy[i].remaining--;
                    currentTime++;

                    if (copy[i].remaining == 0) {
                        copy[i].finishTime = currentTime;
                        y--;
                        break;
                    }
                }
                vis(startTime, currentTime, processes, i);
            }
        }

        if (!progress) {
            vis(currentTime, currentTime + 1, processes, -1);
            currentTime++;
        }
    }


    for (int i = 0; i < x; i++) {
        int turnaroundTime = copy[i].finishTime - copy[i].arrival;
        int waitTime = turnaroundTime - copy[i].duration;

        results.push_back(
            "Time [" + to_string(copy[i].arrival) + " - " + to_string(copy[i].finishTime) + "] | " +
            copy[i].name +
            " | Wait: " + to_string(waitTime) +
            " | Turnaround: " + to_string(turnaroundTime)
        );
    }

    for (const string& line : results) {
        cout << line << endl;
    }
}
