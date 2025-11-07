#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of the elements: ";
    cin >> n;

    vector<int> vector1(n), vector2(n), sumVector(n);
    cout << "Enter elements of the first vector: ";
    for (int i = 0; i < n; ++i) {
        cin >> vector1[i];
    }
    cout << "Enter elements of the second vector: ";
    for (int i = 0; i < n; ++i) {
        cin >> vector2[i];
    }

    for (int i = 0; i < n; ++i) {
        sumVector[i] = vector1[i] + vector2[i];
    }
    cout << "Resulting sum vector: ";
    for (int i = 0; i < n; ++i) {
        cout << sumVector[i] << " ";
    }
    cout << endl;
    return 0;
}