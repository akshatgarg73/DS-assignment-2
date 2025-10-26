#include <iostream>
using namespace std;

struct Element {
    int row;int col;
    int val;
};

void transposeMatrix(Element original[], Element transposed[], int nonZeroCount) {
   
    transposed[0].row =original[0].col;
    transposed[0].col =original[0].row;
    
    transposed[0].val = nonZeroCount;

    int k = 1;
    
    for(int c = 0; c <original[0].col; c++) {
        for(int i = 1; i <= nonZeroCount; i++) {
           
            if (original[i].col == c) {
               
                transposed[k].row = original[i].col;
                transposed[k].col =original[i].row;
                transposed[k].val =original[i].val;
                k++;
            }
        }

    }
}

void addMatrices(Element mat1[], int count1, Element mat2[], int count2, Element result[], int &resCount) {
    
    resCount = 0;
    
    int i = 1, j = 1;
    result[0].row= mat1[0].row;
    result[0].col =mat1[0].col;
    result[0].val= 0;

    while (i <= count1  && j <= count2) {
        if (mat1[i].row< mat2[j].row || (mat1[i].row == mat2[j].row && mat1[i].col < mat2[j].col)) {
            result[++resCount]  = mat1[i++];
        }
         else if (mat2[j].row <mat1[i].row || (mat2[j].row == mat1[i].row && mat2[j].col < mat1[i].col)) {
            result[++resCount]= mat2[j++];
        }
         else {
            int sumVal = mat1[i].val + mat2[j].val;
            
            if (sumVal != 0) {
                result[++resCount].row = mat1[i].row;
                result[resCount].col = mat1[i].col;
                result[resCount].val = sumVal;
            }
            i++;
            j++;
        }
    }
    while (i <= count1) result[++resCount] = mat1[i++];
    while (j <= count2) result[++resCount] = mat2[j++];

    result[0].val = resCount;
}

void multiplyMatrices(Element mat1[], int count1, Element mat2[], int count2, Element result[], int &resCount) {
    resCount = 0;
    result[0].row = mat1[0].row;
    result[0].col = mat2[0].col;
    result[0].val = 0;

    int rows = mat1[0].row;
    int cols = mat2[0].col;

    int temp[100][100] = {0};

    for (int i = 1; i <= count1; i++) {
        for (int j = 1; j <= count2; j++) {
            if (mat1[i].col == mat2[j].row) {
                temp[mat1[i].row - 1][mat2[j].col - 1] += mat1[i].val * mat2[j].val;
            }
        }
    }


    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (temp[r][c] != 0) {
                ++resCount;
                result[resCount].row = r + 1;
                result[resCount].col = c + 1;
                result[resCount].val = temp[r][c];
            }
        }

    }
    result[0].val = resCount;
}

void printTriplets(Element array[], int count) {
    cout << "Row Col Value\n";
    for (int i = 0; i <= count; i++) {
        cout << array[i].row << "   " << array[i].col << "   " << array[i].val << endl;
    }
}

int main() {
    Element sparseMat1[10] = {
        {3, 3, 4},
        {1, 1, 5},
        {1, 3, 8},

        {2, 2, 3},
        {3, 1, 6}
    };

    Element sparseMat2[10] = {
        {3, 3, 3},
        {1, 2, 9},
        {2, 3, 7},
        {3, 1, 5}
    };

    int resCount;
    
    Element transposedMat[10];
    Element addedMat[20];
    
    cout <<" Sparse Matrix  1:\n";
    printTriplets(sparseMat1 , sparseMat1[0].val);

    transposeMatrix(sparseMat1 ,transposedMat,sparseMat1[0].val);
    cout << "\nTranspose of Matrix 1:\n";
    printTriplets(transposedMat, sparseMat1[0].val);

   
    addMatrices(sparseMat1, sparseMat1[0].val, sparseMat2, sparseMat2[0].val, addedMat, resCount);
    cout <<"\nAddition of Matrix 1 and 2:\n";
    printTriplets(addedMat, resCount);

    multiplyMatrices(sparseMat1,  sparseMat1[0].val,sparseMat2,sparseMat2[0].val,addedMat, resCount);
    
    cout << "\nMultiplication of Matrix 1 and Matrix 2:\n";
    printTriplets(addedMat, resCount);


    return 0;
}
