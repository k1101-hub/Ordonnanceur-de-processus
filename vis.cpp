#include "process.h"

using namespace std;


void vis(int startTime, int endTime, const vector<process>& processes, int index){
    for (int t = startTime; t < endTime; t++) {

        for (size_t i = 0; i < processes.size(); i++) {
            if (i == index)
                cout << "| # |";
            else
                cout << "|   |";
        }

        cout << "                                t=" << t << endl;

        this_thread::sleep_for(chrono::milliseconds(200));
    }
}
