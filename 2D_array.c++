#include<iostream>
#include<vector>
using namespace std;

int main(){
    // vector<vector<int>>arr={{1,2,3},{4,5,6},{7,8,9}};
    // for(int i=0; i<arr.size();i++){
        
    //     for(int j=0;j<arr[i].size();j++){
            
    //         cout<<arr[i][j]<<" ";
    //     }
    //     break;
    //     cout<<endl;
    // }
    int nums[3][2];
    int arr[2][3]={{1,2,3},{4,5,6}};
    for(int j=0;j<3;j++){// col
        for(int i=0;i<2;i++){// row
         nums[j][i] =  arr[i][j];
        }
        
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cout<<nums[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}