#include<iostream>
#include<vector>
using namespace std;





// int delete_function(int arr[], int size, int index){
//     for(int i = index; i < size - 1; i++){
//         arr[i] = arr[i + 1];
//     }
//     return size - 1;
// }

// int main(){

//     int arr[] = {1,2,3,4,5};
//     int size = sizeof(arr)/sizeof(arr[0]);

//     int element;
//     bool found = false;

//     cout << "Enter the element to delete: ";
//     cin >> element;

//     for(int i = 0; i < size; i++){
//         if(arr[i] == element){
//             found = true;
//             size = delete_function(arr, size, i);
//             break;
//         }
//     }

//     if(!found){
//         cout << "Element not found" << endl;
//     }

//     for(int i = 0; i < size; i++){
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
int main(){
    vector<int>arr ={1,2,3,4,5};
    int element;
       
        cout << "Enter the element to delete: ";
        cin >> element;
        for(int i=0;i<arr.size();i++){
            if(element==arr[i]){
                arr.erase(arr.begin()+i);
                break;
            }
        }
        for (int value:arr){
            cout<<value<<" ";
        }
    return 0;

}

