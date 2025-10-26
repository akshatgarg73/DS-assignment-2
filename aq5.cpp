#include <iostream>
using namespace std;

struct DiagonalMatrix {
    int size;
    int  *elements;
    DiagonalMatrix(int n) {
        size = n;

        elements = new int [size];
    }
    DiagonalMatrix() {delete[] elements; }
    void set(int row,int col, int val) {
        if (row ==col) elements[row - 1] = val;
    }
    int get(int row, int col) {
        if(row == col) return elements[row - 1];
        else return 0;
    }
    void display() {
        for (int r = 1; r <= size; r++) {
            for (int c = 1; c <= size; c++) {
                cout << get(r, c) << " ";
            }
            cout << endl;
        }
    }
};

struct TriDiagonalMatrix {
    int size;
    int *triElements; 
    TriDiagonalMatrix(int n) {
        size = n;
        triElements = new int[3 * size - 2];
    }
    TriDiagonalMatrix() { delete[] triElements; }
    void set(int row, int col, int val) {
        if (row - col == 1)
            triElements[row - 2] = val;           
        else if (row - col == 0)
            triElements[size - 1 + row - 1] = val;  
        
        else if (row - col == -1)
            triElements[2 * size - 1 + row - 1] = val; 
    }
    int get(int row, int col) {
        if (row - col == 1)
            return triElements[row - 2];
        else if (row - col == 0)
            return triElements[size - 1 + row - 1];
        
        else if (row - col == -1)
            return triElements[2 * size - 1 + row - 1];
        else
            return 0;
    }
    void display() {
        for (int r = 1; r <= size; r++) {
            for (int c = 1; c <= size; c++) {
                cout << get(r, c) << " ";
            }
            cout << endl;
        }
    }
};

struct LowerTriangleMatrix {
    int size;
    int *lowerElements;
    LowerTriangleMatrix(int n) {
        size = n;
        lowerElements = new int[size * (size + 1) / 2];
    }
    LowerTriangleMatrix() { delete[] lowerElements; }
    int getIndex(int row, int col) {
        return (row * (row - 1)) / 2 + (col - 1);
    }
    
    void set(int row, int col, int val) {
        if (row >= col)
            lowerElements[getIndex(row, col)] = val;
    }
    int get(int row, int col) {
        if (row >= col)
            return lowerElements[getIndex(row, col)];
        else
            return 0;
    }
    
    
    void display() {
        for (int r = 1; r <= size; r++) {
            for (int c = 1; c <= size; c++) {
                cout << get(r, c) << " ";
            }
            cout << endl;
        }
    }
};

struct UpperTriangleMatrix {
    int size;
    int *upperElements;
    UpperTriangleMatrix(int n) {
        size = n;
        upperElements = new int[size * (size + 1) / 2];
    }
    UpperTriangleMatrix() { delete[] upperElements; }
    int getIndex(int row, int col) {
        return (col * (col - 1)) / 2 + (row - 1);
    }
    void set(int row, int col, int val) {
        if (col >= row)
            upperElements[getIndex(row, col)] = val;
    }
    int get(int row, int col) {
        if (col >= row)
            return upperElements[getIndex(row, col)];
        else
            return 0;
    }
    void display() {
        for (int r = 1; r <= size; r++) {
            for (int c = 1; c <= size; c++) {
                cout << get(r, c) << " ";
            }
            cout << endl;
        }
    }
};

struct SymmetricMatrix {
    int size;
    int *symElements;
    SymmetricMatrix(int n) {
        size = n;
        symElements = new int[size * (size + 1) / 2];
    }
    SymmetricMatrix() { delete[] symElements; }
    int getIndex(int row, int col) {
        if (row >= col)
            return (row * (row - 1)) / 2 + (col - 1);
        else
            return (col * (col - 1)) / 2 + (row - 1);
    }
    void set(int row, int col, int val) {
        symElements[getIndex(row, col)] = val;
    }
    int get(int row, int col) {
        return symElements[getIndex(row, col)];
    }
    void display() {
        for (int r = 1; r <= size; r++) {
            for (int c = 1; c <= size; c++) {
                cout << get(r, c) << " ";
            }
            cout << endl;
        }
    }
};

int main(){
    DiagonalMatrix diagMat(4);
    diagMat.set(1,1,5);
     diagMat.set(2,2,8);
     diagMat.set(3,3,3);
    diagMat.set(4,4,6);
    cout << "Diagonal Matrix:\n";
    diagMat.display();
    TriDiagonalMatrix triMat(4);
    triMat.set(1,1,1); triMat.set(1,2,2);
    triMat.set(2,1,3); triMat.set(2,2,4); triMat.set(2,3,5);
    triMat.set(3,2,6); triMat.set(3,3,7); triMat.set(3,4,8);
    triMat.set(4,3,9); triMat.set(4,4,10);
    cout << "\nTri-diagonal Matrix:\n";
    triMat.display();

    
    LowerTriangleMatrix lowTriMat(4);
    lowTriMat.set(1,1,1);
    lowTriMat.set(2,1,2); lowTriMat.set(2,2,3);
    lowTriMat.set(3,1,4); lowTriMat.set(3,2,5); lowTriMat.set(3,3,6);
    lowTriMat.set(4,1,7); lowTriMat.set(4,2,8); lowTriMat.set(4,3,9); lowTriMat.set(4,4,10);
    cout << "\nLower Triangular Matrix:\n";
    lowTriMat.display();

     UpperTriangleMatrix upTriMat(4);
    upTriMat.set(1,1,1); upTriMat.set(1,2,2); upTriMat.set(1,3,3); upTriMat.set(1,4,4);
    upTriMat.set(2,2,5); upTriMat.set(2,3,6); upTriMat.set(2,4,7);
    upTriMat.set(3,3,8); upTriMat.set(3,4,9);
    upTriMat.set(4,4,10);
    cout << "\nUpper Triangular Matrix:\n";
    upTriMat.display();

    SymmetricMatrix symMat(4);
    symMat.set(1,1,1);
    symMat.set(1,2,2); symMat.set(2,2,3);
    symMat.set(1,3,4);  symMat.set(2,3,5); symMat.set(3,3,6);
    symMat.set(1,4,7);symMat.set(2,4,8);  symMat.set(3,4,9);  symMat.set(4,4,10);
    cout << "\nSymmetric  Matrix: \n";
    symMat.display();

    return 0;
}
