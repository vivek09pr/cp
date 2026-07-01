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