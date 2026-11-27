#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];

    cout << "Enter elements (only 0 and 1): ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int maxLength = 0;

    for (int i = 0; i < n; i++) {
        int zeros = 0, ones = 0;

        for (int j = i; j < n; j++) {
            if (a[j] == 0)
                zeros++;
            else
                ones++;

            if (zeros == ones) {
                int length = j - i + 1;

                if (length > maxLength)
                    maxLength = length;
            }
        }
    }

    cout << "Longest subarray length = " << maxLength << endl;

    return 0;
}
