#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;

    // a = seconds per minute
    // b = minutes per hour
    // c = hours per day
    // Current: f hours, e minutes, d seconds

    // We need to find when hour = minute = second (numerically)
    // This happens at times like 0:0:0, 1:1:1, 2:2:2, etc.

    long long seconds = 0;
    long long cur_s = d, cur_m = e, cur_h = f;

    // Simulate time advancement
    while (true) {
        // Check if all three are equal
        if (cur_s == cur_m && cur_m == cur_h) {
            break;
        }

        // Advance by 1 second
        seconds++;
        cur_s++;

        // Handle overflow
        if (cur_s >= a) {
            cur_s = 0;
            cur_m++;
            if (cur_m >= b) {
                cur_m = 0;
                cur_h++;
                if (cur_h >= c) {
                    cur_h = 0;
                }
            }
        }
    }

    cout << seconds << endl;
    return 0;
}
