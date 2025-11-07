#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> v(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }
    bool isSorted = true;
    for (int i = 0; i < n - 1; ++i) {
        if (v[i] > v[i + 1]) {
            isSorted = false;
            break;
        }
    }

    if (isSorted) {
        cout << "Sorted" << endl;
    } else {
        cout << "Not Sorted" << endl;
    }

    return 0;
}