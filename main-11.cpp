#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        return 0;
    }

    double* arr = new double[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double sum = 0.0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0.0) {
            sum += arr[i];
            count++;
        }
    }

    if (count > 0) {
        cout << sum / count << endl;
    } else {
        cout << "Немає від'ємних елементів." << endl;
    }

    delete[] arr;
    return 0;
}