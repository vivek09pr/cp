#include <iostream>
#include <string>
using namespace std;
int main() {
    //bubble sort
    vector<int> arr={5,3,2,1,4};
    for(int i=0;i<arr.size()-1;i++){
          for(int j=0;j<arr.size()-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1]; 
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";      
    }
    return 0;
}