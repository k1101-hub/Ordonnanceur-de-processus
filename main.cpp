#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include "process.h"

using namespace std;

void FIFO(vector<process> processes);
void SJF(vector<process> processes);
void RoundRobin(vector<process> processes, int q);

void options() {
    cout << "\n1- FIFO\n2- SJF\n3- Round-Robin\n4- Exit\nChoice: ";
}

int main() {
    ifstream config("config.txt");
    vector<process> processes;
    string s;

    while (getline(config, s, ';')) {
        stringstream variables(s);
        process p;
        variables >> p.name >> p.arrival >> p.duration;
        processes.push_back(p);
    }

    int choice = 0;
    while (true) {

        options();
        cin >> choice;
        cout << "\n";

        if (choice == 1) {
            FIFO(processes);
        }

        else if (choice == 2) {
            SJF(processes);
        }

        else if (choice == 3) {
            int q;
            cout << "Enter quantum : ";
            cin >> q;
            RoundRobin(processes, q);
        }

        else if (choice == 4) {
            break;
        }
    }
    return 0;
}
