#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={1,2,3,4,5};
    int low=0;
    int high=arr.size()-1;
    cout<<"enter the target value:"<<endl;
    int target;
    cin>>target;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==target){
            cout<<"element found at index:"<<mid;
            break;
        }
        else if(target<arr[mid]){
            high=mid-1;
        }
        else {
            low=mid+1;
        }
    }
    return 0;
}