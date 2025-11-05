#include <iostream>
using namespace std;

const int size = 4;

double sumColumn(const double m[][size], int rowSize, int columnIndex) {
    double sum=0;

    for (int i=0; i<rowSize; i++) {
        sum+=m[i][columnIndex];
    }
    return sum;
}

int main() {
    int rowSize;cout<<"Please enter the number of rows: ";cin>>rowSize;

    double arr[rowSize][size];

    for (int i=0; i<rowSize; i++) {
        for (int j=0; j<size; j++) {
            cin>>arr[i][j];
        }
    }

    for (int i=0; i<size; i++) {
        cout<<"Sum of column "<<i<<" = "<<sumColumn(arr, rowSize, i)<<endl;
    }
    cout<<endl;
    return 0;
}