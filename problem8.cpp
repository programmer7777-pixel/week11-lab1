#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> grades;
    int n;cout<<"Please enter the number of grades: ";cin>>n;
    double sum=0;
    int each_grade;
    cout<<"Please enter each grade: ";
    for (int i=0;i<n;i++) {
        cin>>each_grade;
        grades.push_back(each_grade);
    }

    int min=grades[0], max=grades[0];
    for (int i=0;i<n;i++) {
        if (grades[i]>max) {
            max=grades[i];
        }else if (grades[i]<min) {
            min=grades[i];
        }
        sum+=grades[i];
    }

    cout<<"The minimum grade is: "<<min<<endl;
    cout<<"The maximum grade is: "<<max<<endl;
    cout<<"The average grade is: "<<sum/n<<endl;

    return 0;
}
