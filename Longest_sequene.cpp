#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int longest = 1;

    for (int i = 0; i < n; i++) {
        int length = 1;

        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[i]) {
                length++;
                i = j;
            }
        }

        if (length > longest)
            longest = length;
    }

    cout << "Length of increasing sequence = " << longest << endl;

    return 0;
}
