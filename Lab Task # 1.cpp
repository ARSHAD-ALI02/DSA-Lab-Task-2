#include <iostream>
using namespace std;
int main()
{
	int size ,num1;
	
	cout << "Enter Size: ";
	cin >> size;
	
	cout <<"Enter Number: ";
	cin >> num1; 
	
	int* array = new int[size];
	
     for (int i = 0; i < size; i++)
     {
        cin >> array[i];  
     }
     cout <<endl;
     bool found = false;
     for(int j = 0 ; j < size; j++){
     	if(array[j] > num1){
          cout << "Numbers that are greater than" << num1 <<" Is " << array[j] <<" " <<endl;
              found = true;
        }
   }
   if(!found){
       cout << "No-one Element is greater than: "<< num1 <<endl; 
     }


delete[] array; 

}
