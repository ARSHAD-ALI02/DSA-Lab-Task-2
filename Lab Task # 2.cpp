#include <iostream>
using namespace std;
int main()
{
	int size1, size2;
	
	cout << "Enter Size of 1nd array: ";
	cin >> size1;
	
	cout << "Enter Size of 2nd array: ";
	cin >> size2;
	
	int* array1 = new int[size1];
	  cout << "Enter Element of Array1: ";
     for (int i = 0; i < size1; i++)
     {
        cin >> array1[i];  
     }
     
    int* array2 = new int[size2]; 
    cout << "Enter Element of Array2: ";
    for (int j = 0; j < size2; j++)
     {
        cin >> array2[j];  
     }
     
     int size3 = size1 + size2;
    int* array3 = new int[size3];
    
    int i;
     for(i = 0; i < size1; i++){
          array3[i] = array1[i];
     }

     for(int k = 0; i < size3; i++){
          array3[i] = array2[k];
          k++;
     }
     cout << "---- Merged Array ----"<<endl;
     for(int i = 0 ; i < size3; i++){
        cout << array3[i] << " ";
     }

     delete[] array1;
     delete[] array2;
     delete[] array3;
}    
    
    
    
    
    
    
    

