#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={0,1,2,3,4};
    cout<<"enter value that you find the lower_bound"<<endl;
    int value;
    cin>>value;
    int index=arr.size();
    int low = 0;
    int high = arr.size();
    while(low<high){
        int mid=(low+high)/2;
        if(arr[mid]>=value){
            high=mid;   
        }
        else {
            low=mid+1;
        }
        
        
    }
    
    cout<<s<;
    // auto it=lower_bound(arr.begin(),arr.end(),4)-arr.begin();
    // cout<<it<<" ";
    return 0;
}