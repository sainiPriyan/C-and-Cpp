#include <iostream>
using namespace std;

int main(){

        int arr[10]  = {1,2,3,4,5}, a, length = 5;

        cout<<"Position: ? \n";
        cin>>a;

        if(a>length) {
            cout<<"Invalid input, position cant be greater than length\n";
            return 0;
        }

        for(int i = length;i>a;i--){
            arr[i] = arr[i-1]; 
        }

        cout<<"Element: ?\n";
        cin>>arr[a];

        for(int i = 0;i<length+1;i++){
            cout<<arr[i]<<" ";
        }

        return 0;

}