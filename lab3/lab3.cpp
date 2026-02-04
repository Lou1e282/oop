#include <iostream>
#include <algorithm>
#include <fstream>
#include <string>
#include <time.h>
// start = clock();

using namespace std; 

class Matrix{
public: 
    int n; 
    int** v; 
    
    Matrix(int size){
        n = size; 
        v = new int**[n];
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                v[i][j] = new int[n]; 
            }
        }
    }
    
}; 


void load(const char* filename, Matrix &A, Matri &B){
    ifstream file(filename);
    
    if(!file){
        cout << "Error loading file:" << filename << endl;
        exit(1); 
    }

    // load size
    file >> int size;

    // load A
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            file >> A.v[i][j]; 
        }
    }

    // load B
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            file >> B.v[i][j]; 
        }
    }
    
    file.close(); 
}

Matrix PadToPow2(const Matrix& A, int n){
    // Find the nearest power of 2, bithack O(1)
    n = M.n;
    n--;
    n |= n >> 1; 
    n |= n >> 2; 
    n |= n >> 4; 
    n |= n >> 8; 
    n |= n >> 16;
    n++; 
    // Pad to nearest power of 2 
    Matrix M[n][n] = {0};  

    for (int i = 0; i < M.n; i++){ // forloop but n is small
        for (int j = 0; j < M.n; j++){
            M[i][j] = A[i][j];
        }
    }    

    return M; 
}

Matrix divconq(const Matrix& M, const Matrix& N, Matrix& C, int n, int ar, int ac, int br, int bc, int cr, int cc){
    // input matrix ABC and start row / col of their respective submatricies. 
    matrix C{};
    int k = n; // track old size
    
    A = PadToPow2(M);
    B = PadToPow2(N);  

    // split into 4, call 8 recursions 
    if (n >= 2){
        half = n/2; 
        divconq(A,B,C,half, ar,ac,        br,bc,        cr,cc);         // C11 += A11B11
        divconq(A,B,C,half, ar,ac+half,   br+half,bc,   cr,cc);         // C11 += A12B21
        divconq(A,B,C,half, ar,ac,        br,bc+half,   cr,cc+half);    // C12 += A11B12
        divconq(A,B,C,half, ar,ac+half,   br+half,bc+half, cr,cc+half); // C12 += A12B22
        divconq(A,B,C,half, ar+half,ac,   br,bc,        cr+half,cc);    // C21 += A21A11
        divconq(A,B,C,half, ar+half,ac+half, br+half,bc, cr+half,cc);   // C22 += A22B21
        divconq(A,B,C,half, ar+half,ac,   br,bc+half,   cr+half,cc+half);       // C22 += A21B12
        divconq(A,B,C,half, ar+half,ac+half, br+half,bc+half, cr+half,cc+half); // C22 += A22B22
    } 
    else{
        return C; 
    }   
}

void strassen(const Matrix& M, const Matrix& N, Matrix& C, int n, int ar, int ac, int br, int bc, int cr, int cc){
    // Pad to nearest power of 2=
    A.padToPow2(M);
    B.padToPow2(N); 

    
}

void writeMatrix(const char* filename){
    ofstream file(filename); 
}



int main(){


}