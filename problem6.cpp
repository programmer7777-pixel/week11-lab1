#include <iostream>
using namespace std;

int main() {
    int row;cout<<"Enter the size of the rows: ";cin>>row;
    int column;cout<<"Enter the size of the columns : ";cin>>column;
    int matrix[row][column];

    cout<<"Enter the elements of the matrix : "<<endl;
    for(int i=0;i<row;i++) {
        for(int j=0;j<column;j++) {
            cin>>matrix[i][j];
        }
    }

    double sum=0;
    for(int i=0;i<row;i++) {
        double sum=0;
        for(int j=0;j<column;j++) {
            sum+=matrix[i][j];
        }
        cout<<"The average of the row "<<i<<" : "<<sum/column<<endl;
    }
    return 0;
}