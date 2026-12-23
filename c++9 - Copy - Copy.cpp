#include<iostream>
using namespace std;
int main(){
	int pno,qty;
      float price=400,total;
      cout<<"enter your pno";
      cin>>pno;
      cout<<"enter your qty";
	
      cin>>qty;
      cout<<"product price="<<price<<endl;
      total= price*qty;
      cout<<"your pno is and total bill is "<<pno<<endl<<total;
	 
var setZeroes = function(matrix) {
    let m = matrix.length;
    let n = matrix[0].length;

    let firstRow = false;
    let firstCol = false;

    // Step 1: Check first row
    for (let j = 0; j < n; j++) {
        if (matrix[0][j] === 0) {
            firstRow = true;
            break;
        }
    }

    // Step 2: Check first column
    for (let i = 0; i < m; i++) {
        if (matrix[i][0] === 0) {
            firstCol = true;
            break;
        }
    }

    // Step 3: Mark rows and columns
    for (let i = 1; i < m; i++) {
        for (let j = 1; j < n; j++) {
            if (matrix[i][j] === 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }

    // Step 4: Update inner matrix
    for (let i = 1; i < m; i++) {
        for (let j = 1; j < n; j++) {
            if (matrix[i][0] === 0 || matrix[0][j] === 0) {
                matrix[i][j] = 0;
            }
        }
    }

    // Step 5: Update first row
    if (firstRow) {
        for (let j = 0; j < n; j++) {
            matrix[0][j] = 0;
        }
    }

    // Step 6: Update first column
    if (firstCol) {
        for (let i = 0; i < m; i++) {
            matrix[i][0] = 0;
        }
    }
};

      return 0;
      
}
