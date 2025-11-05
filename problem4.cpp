#include <iostream>
using namespace std;

int findmax(const int arr[][100], int n, int m) {
    int max = 0;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}

int main() {
    int n,m;
    cout<<"Enter number of rows: ";cin>>n;
    cout<<"Enter number of columns: ";cin>>m;
    int arr[100][100];
    cout<<"Enter matrix elements: "<<endl;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin>>arr[i][j];
        }
    }
    cout<<"The maximum element in this matrix is "<<findmax(arr, n, m)<<endl;
    return 0;
}