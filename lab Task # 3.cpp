#include <iostream>
using namespace std;
int main(){

    int size;
    cout << "Enter Size For Array: ";
    cin >> size;

    int* arr = new int [size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int count = 1, i, num = arr[0];
    for(i = 0; i < size; i++){
        for(int j = i + 1; j < size; j++){
            if(arr[i] == arr[j]){
                num = arr[i];
                count++;
            }
        }
    }

    if(count > 1){
        cout << "Most Repeated Value Is: " << num << " Appear " << count << " Time" <<endl;
    }
    else{
        cout << "All Numbers Are Unique ";
    }

    delete[] arr;
    
    
    

}