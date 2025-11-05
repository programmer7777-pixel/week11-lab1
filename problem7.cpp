#include <iostream>
using namespace std;

bool isSymmetric(const int arr[][100], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (arr[i][j] != arr[j][i]) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    int size;cout<<"Enter the size of th matrix: ";cin>>size;
    int arr[100][100];
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cin>>arr[i][j];
        }
    }
    if (isSymmetric(arr, size)) {
        cout<<"Matrix is symmetric"<<endl;
    }else {
        cout<<"Matrix is not symmetric"<<endl;
    }
    return 0;
}