#include <iostream>
#include <cmath>
using namespace std;

int main() {
cout << "Haiii Olivia I love youuuu!" << endl;
    const double PI = 3.14159265359;

    for (double y = 10; y >= -10; y -= 0.5) {
        for (double x = -10; x <= 10; x += 0.25) {

            double angle = atan2(y, x);
            double distance = sqrt(x * x + y * y);

            double flower = 5 * cos(6 * angle);

            if (distance <= flower && flower > 0) {
                cout << "*";
            }
            else {
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}
