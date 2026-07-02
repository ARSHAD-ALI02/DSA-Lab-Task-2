#include <iostream>
using namespace std;
int main()
{
    int rows, cols;

     cout << "Enter Rows: ";
     cin >> rows;

     cout << "Enter Cols: ";
     cin >> cols;

     int** matrix = new int* [rows];
     for(int i = 0 ; i < rows; i++){
        matrix[i] = new int [cols];
        for(int j = 0 ; j < cols; j++){
             cin >> matrix[i][j];
        }
     }
     int evenCount = 0;
     int oddCount = 0;

     for(int i = 0; i < rows; i++){
		for(int j = 0; j < cols; j++){
			if(matrix[i][j] % 2 == 0){
             evenCount++;
         }
      else{
         oddCount++;
      }
    }
   }

      int* Even = new int[evenCount];
      int* Odd = new int[oddCount];
      int eNum = 0, oNum = 0;

      for(int i = 0; i < rows; i++){
		   for(int j = 0; j < cols; j++){
			  if(matrix[i][j] % 2 == 0){
               Even[eNum] = matrix[i][j];
               eNum++; 
         }
      else{
         Odd[oNum] = matrix[i][j];
               oNum++; 
       }
     }
   }

   cout << "Even Numbers in 2D Array: ";
   for(int i = 0; i < evenCount; i++){
      cout << Even[i] << " ";
   }

   cout << "\nOdd Numbers in 2D Array: ";
   for(int j = 0; j < oddCount; j++){
      cout << Odd[j] << " ";
   }

   for(int k = 0; k < rows; k++){
       delete matrix[k];
   }
   delete[] matrix;
   delete[] Even;
   delete[] Odd;


}
     
     


