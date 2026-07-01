#include<iostream>
#include<vector>
using namespace std;

int insert(int arr[],int index,int ele,int size){
    for(int i=size;i>index;i--){
      arr[i]=arr[i-1];
      
    }
    arr[index]=ele;
    return size+1;
}

int main(){
    int arr[]={1,2,3,4,5};
    int size=5;
    int element;
    int index;
    cout<<"enter the new element"<<endl;
    cin>>element;
    cout<<endl<<"index no:";
    cin>>index;
    
    size= insert(arr,index,element,size);
      
    
      
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}