#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number of elemenets: ";
    cin >> n;

    vector<int> v(n);
    cout<<"enter "<<n<<" elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    if (!v.empty()) {
        cout << v[0] << " ";
        for (int i = 1; i < n; ++i) {
            if (v[i] != v[i - 1]) {
                cout << v[i] << " ";
            }
        }
    }

    cout << endl;
    return 0;
}