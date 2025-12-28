#include <iostream>
using namespace std;

class TimeConverter {
public:
    void secondsToHHMMSS(int totalSeconds) {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => " << hours << ":" 
             << (minutes < 10 ? "0" : "") << minutes << ":" 
             << (seconds < 10 ? "0" : "") << seconds ;
    }

    void HHMMSSToSeconds(int hours, int minutes, int seconds) {
        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;
        cout << "Total seconds: " << totalSeconds ;
    }
};

int main() {
    TimeConverter tc;
    int choice;

    cout << "Time Converter Menu:\n";
    cout << "1. Convert Seconds to HH:MM:SS\n";
    cout << "2. Convert HH:MM:SS to Seconds\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        int totalSeconds;
        cout << "Enter total seconds: ";
        cin >> totalSeconds;
        tc.secondsToHHMMSS(totalSeconds);
    } else if (choice == 2) {
        int hours, minutes, seconds;
        cout << "Enter hours: ";
        cin >> hours;
        cout << "Enter minutes: ";
        cin >> minutes;
        cout << "Enter seconds: ";
        cin >> seconds;
        tc.HHMMSSToSeconds(hours, minutes, seconds);
    } else {
        cout << "Invalid choice!" ;
    }

    return 0;
}