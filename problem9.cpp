#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r,c;
    cout<<"Enter size of arrays: ";
    cin>>r>>c;

    vector<vector<int> >A(r, vector<int>(c));
    vector<vector<int> >B(r, vector<int>(c));
    vector<vector<int> >C(r, vector<int>(c));

    cout<<"enter first array of elements: "<<endl;;
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            cin>>A[i][j];
        }
    }
    cout<<"enter second array of elements: "<<endl;;
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            cin>>B[i][j];
        }
    }
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    cout<<"Resultant array of elements: ";
    for (int i=0; i<r; i++) {
        for (int j = 0; j<c; j++) {
            cout<<C[i][j]<<" ";
        }
    }
    return 0;
}