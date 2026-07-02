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
     for(int i = 0; i < rows; i++){
        cout << "[";
		for(int j = 0; j < cols; j++){
			cout << matrix[i][j] <<" ";
		}
		cout << "]"<< endl;
	}
      int rowMax , i;
      for(i = 0 ; i < rows; i++){
        rowMax = matrix[i][0];
        for(int j = 0; j < cols; j++){
            if(matrix[i][j] > rowMax){
                rowMax = matrix[i][j];
            }
        }
        cout << "Max in Row: "<< i + 1 << " Is " << rowMax <<endl;
      }
      for(int i = 0; i < rows; i++){
          delete matrix[i];
      }delete[] matrix;

}