#include <iostream>
using namespace std;

int main() {
    int sz;cout<<"Enter the size of the matrix(nxn): ";cin>>sz;
    int matrix[sz][sz];
    cout<<"Enter matrix elements: "<<endl;
    for (int i=0; i<sz; i++) {
        for (int j=0; j<sz; j++) {
            cin>>matrix[i][j];
        }
    }
    cout <<"The transpose of the matrix: "<<endl;
    for (int i=0; i<sz; i++) {
        for (int j=0; j<sz; j++) {
            cout<<matrix[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}