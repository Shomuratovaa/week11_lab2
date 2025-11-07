#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of elements:";
    cin>>n;

    vector<int> numbers(n);
    cout<<"Enter numbers: ";
    for (int i=0; i<numbers.size(); i++) {
        cin>>numbers[i];
    }
    int uniquecount = 0;
    for (int i=0; i<numbers.size(); i++) {
        bool isUnique = true;

        for (int j=0; j<i; j++) {
            if (numbers[i] == numbers[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            uniquecount++;
        }

    }
    cout<<"Number of Unique elements "<<uniquecount<<endl;
    return 0;
}
