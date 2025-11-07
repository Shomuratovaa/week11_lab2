#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int number;

    cout<<"Enter numbers:";
    while (true) {
        cin>>number;
        if (number <0) {
            break;
        }
        numbers.push_back(number);
    }

    int evencount = 0;
    int oddcount = 0;

    for (int i=0; i<numbers.size(); i++) {
        if (numbers[i]%2==0) {
            evencount++;
        }else {
            oddcount++;
        }
    }

    cout<<"Number of even elements: "<<evencount<<endl;
    cout<<"Number of odd elements: "<<oddcount<<endl;

    cout<<endl;
    return 0;
}

