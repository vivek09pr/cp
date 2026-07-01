#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector<int> arr={5,3,2,1,4};
    for(int i=0;i<arr.size()-1;i++){
     int j=i+1;
     while(j>0 && arr[j]<arr[j-1]){
        int temp=arr[j-1];
        arr[j-1]=arr[j];
        arr[j]=temp;
        j--;
     }
    }
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}