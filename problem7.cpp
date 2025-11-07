#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"enter the number of elements: ";
    cin>>n;
    vector<int> numbers(n);

    for (int i=0; i<n; i++) {
        cin>>numbers[i];
    }

    int max = numbers[0], index = 0;
    for (int i=0; i<n; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
            index = i+1;
        }
    }

    cout<<"Index is "<<index<<endl;

    return 0;
}
