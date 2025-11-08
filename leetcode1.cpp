#include <iostream>

using namespace std;

int main(){
    int arr[2,7,11,15];
    int target=9;
    int arr_size=sizeof(arr);
    for (int i=0;i<=arr_size;i++){
        if(arr_size[i]+arr_size[i+1]==target){
            cout<<"The Numbers are :"<<arr_size[i]<<arr_size[i+1]<<endl;
            break;
        
        }
        else{
            continue;
        
        }
    }
    
    
}