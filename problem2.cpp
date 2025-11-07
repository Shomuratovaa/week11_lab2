#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    vector<int> numbers(n);
    cout<<"Enter "<<n<<" numbers: ";
    for (int i=0 ; i<n; i++) {
        cin>>numbers[i];

    }
    for (int i=0; i<n; i++) {
        if (numbers[i]%2==0) {
            numbers[i]/=2;
        }else {
            numbers[i]*=2;
        }
    }
    cout<<"Modified vector:";
    for (int num : numbers) {
        cout<<num<<" ";
    }
    cout<<endl;
    return 0;
}