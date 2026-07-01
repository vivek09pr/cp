#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>arr={10,20,30,40,50};
    int n=arr.size();
    int s=0;
    int e=n-1;
 
    int floor=INT_MIN;
    while(s<=e){
        int mid=(s+e)/2;
        if(arr[mid]<=k){
            floor=max(floor,arr[mid]);
            s=mid+1;

        }
        else {
            e=mid-1;
        }

    }
    cout<<floor;

    int ceil=INT_MAX;
    int k=20;
    while(s<=e){
        int mid=(s+e)/2;
        if(arr[mid]>=k){
            ceil=min(ceil,arr[mid]);
            e=mid-1;

        }
        else {
            s=mid+1;
        }

    }
    cout<<ceil;
    return 0;
}