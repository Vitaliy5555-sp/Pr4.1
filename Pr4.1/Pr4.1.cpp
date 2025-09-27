#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N;
    cout << "Enter N (N <= 19): ";
    cin >> N;

    double S1 = 0.0, S2 = 0.0, S3 = 0.0, S4 = 0.0;

    // 1) while
    int k = N;
    while (k <= 19) {
        S1 += sqrt(pow(sin(k), 2) + pow(cos(N / k), 2));
        k++;
    }

    // 2) do...while
    k = N;
        do {
            S2 += sqrt(pow(sin(k), 2) + pow(cos(N / k), 2));
            k++;
        } while (k <= 19);
    

    // 3) for (з інкрементом)
    for (k = N; k <= 19; k++) {
        S3 += sqrt(pow(sin(k), 2) + pow(cos(N / k), 2));
    }

    // 4) for (з декрементом)
    for (k = 19; k >= N; k--) {
        S4 += sqrt(pow(sin(k), 2) + pow(cos(N / k), 2));
    }

    cout << "Result:" << endl;
    cout << "1) while:      " << S1 << endl;
    cout << "2) do...while: " << S2 << endl;
    cout << "3) for ++:     " << S3 << endl;
    cout << "4) for --:     " << S4 << endl;

    return 0;
}
