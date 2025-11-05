#include <iostream>
#include <vector>
using namespace std;

void sort(vector<int> &nums) {
    for(int i=0;i<nums.size();i++) {
        for(int j=i+1;j<nums.size();j++) {
            if(nums[i]>nums[j]) {
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
            }
        }
    }
}

int main() {
    vector<int> nums;
    int n;cout<<"Enter how many numbers you want to enter: ";cin>>n;
    int each_num;cout<<"Enter integers: ";
    for(int i=0;i<n;i++) {
        cin>>each_num;
        if(each_num>0) {
            nums.push_back(each_num);
        }
    }

    sort(nums);

    cout<<"The filtered array: ";
    for(int i=0;i<nums.size();i++) {
        cout<<nums[i]<<" ";
    }
    return 0;
}