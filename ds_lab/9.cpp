#include <iostream>
using namespace std;

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    Time start, end, diff;
    cin >> start.hours >> start.minutes >> start.seconds;
    cin >> end.hours >> end.minutes >> end.seconds;

    if (start.seconds < end.seconds) {
        start.seconds += 60;
        start.minutes -= 1;
    }
    diff.seconds = start.seconds - end.seconds;

    if (start.minutes < end.minutes) {
        start.minutes += 60;
        start.hours -= 1;
    }
    diff.minutes = start.minutes - end.minutes;

    diff.hours = start.hours - end.hours;

    cout << diff.hours << ":" << diff.minutes << ":" << diff.seconds;
    return 0;
}
