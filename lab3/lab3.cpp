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


void loadMatrix(const char* filename, Matrix &A, Matri &B){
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
    if (!" "){

    };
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

Matrix Shrink(Matrix &A, n){
    // Scale product matrix back to original size
    for (int i = 0; i < n; i++){ 
        for (int j = 0; j < n; j++){
            M[i][j] = A[i][j];
        }
    }    

    return M; 
}

Matrix divconq(const Matrix& M, const Matrix& N, Matrix& C, int n, int ar, int ac, int br, int bc, int cr, int cc){
    // input matrix ABC and start row / col of their respective submatricies. 
    matrix C{};
    
    // 1x1 case
    if (n == 1){
        C[cr][cc] += M[ar][ac] * N[br][bc];
    }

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
        // Scale back to original size
        return shrink(C, M.n); 
    }   
}

Matrix strassen(const Matrix& M, const Matrix& N, Matrix& C, int n, int ar, int ac, int br, int bc, int cr, int cc){

    // 1x1 case
    if (n == 1){
        C[cr][cc] += M[ar][ac] * N[br][bc];
        return C;
    }
    
    // Pad to nearest power of 2
    A = PadToPow2(M);
    B = PadToPow2(N); 

    // Strassen's Method
    if (n >= 2){
        int half = n/2;
        
        // Create temporary matrices
        Matrix S1(half), S2(half), S3(half), S4(half), S5(half), S6(half), S7(half), S8(half), S9(half), S10(half);
        Matrix P1(half), P2(half), P3(half), P4(half), P5(half), P6(half), P7(half);
        
        // Compute the 10 submatries
        S1 = subtract(B, br, bc+half, br+half, bc+half, half);           // S1 = B12 - B22
        S2 = add(A, ar, ac, ar, ac+half, half);                          // S2 = A11 + A12
        S3 = add(A, ar+half, ac, ar+half, ac+half, half);                // S3 = A21 + A22
        S4 = subtract(B, br+half, bc, br, bc, half);                     // S4 = B21 - B11
        S5 = add(A, ar, ac, ar+half, ac+half, half);                     // S5 = A11 + A22
        S6 = add(B, br, bc, br+half, bc+half, half);                     // S6 = B11 + B22
        S7 = subtract(A, ar, ac+half, ar+half, ac+half, half);           // S7 = A12 - A22
        S8 = add(B, br+half, bc, br+half, bc+half, half);                // S8 = B21 + B22
        S9 = subtract(A, ar, ac, ar+half, ac, half);                     // S9 = A11 - A21
        S10 = add(B, br, bc, br, bc+half, half);                         // S10 = B11 + B12
        
        // Recurse on 7 products
        P1 = strassen(A, S1, P1, half, ar, ac, 0, 0, 0, 0);              // P1 = A11 * S1
        P2 = strassen(S2, B, P2, half, 0, 0, br+half, bc+half, 0, 0);    // P2 = S2 * B22
        P3 = strassen(S3, B, P3, half, 0, 0, br, bc, 0, 0);              // P3 = S3 * B11
        P4 = strassen(A, S4, P4, half, ar+half, ac+half, 0, 0, 0, 0);    // P4 = A22 * S4
        P5 = strassen(S5, S6, P5, half, 0, 0, 0, 0, 0, 0);               // P5 = S5 * S6
        P6 = strassen(S7, S8, P6, half, 0, 0, 0, 0, 0, 0);               // P6 = S7 * S8
        P7 = strassen(S9, S10, P7, half, 0, 0, 0, 0, 0, 0);              // P7 = S9 * S10
        
        // C11 = P5 + P4 - P2 + P6
        addToSubmatrix(C, cr, cc, P5, 0, 0, half);
        addToSubmatrix(C, cr, cc, P4, 0, 0, half);
        subtractFromSubmatrix(C, cr, cc, P2, 0, 0, half);
        addToSubmatrix(C, cr, cc, P6, 0, 0, half);
        
        // C12 = P1 + P2
        addToSubmatrix(C, cr, cc+half, P1, 0, 0, half);
        addToSubmatrix(C, cr, cc+half, P2, 0, 0, half);
        
        // C21 = P3 + P4
        addToSubmatrix(C, cr+half, cc, P3, 0, 0, half);
        addToSubmatrix(C, cr+half, cc, P4, 0, 0, half);
        
        // C22 = P5 + P1 - P3 - P7
        addToSubmatrix(C, cr+half, cc+half, P5, 0, 0, half);
        addToSubmatrix(C, cr+half, cc+half, P1, 0, 0, half);
        subtractFromSubmatrix(C, cr+half, cc+half, P3, 0, 0, half);
        subtractFromSubmatrix(C, cr+half, cc+half, P7, 0, 0, half);
    }
    else{
        // Scale back to original size
        return shrink(C, M.n); 
    }   
}

// Helper function to add two submatrices
Matrix add(const Matrix& M, int r1, int c1, int r2, int c2, int size) {
    Matrix result(size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            result[i][j] = M[r1 + i][c1 + j] + M[r2 + i][c2 + j];
        }
    }
    return result;
}

// Helper function to subtract two submatrices
Matrix subtract(const Matrix& M, int r1, int c1, int r2, int c2, int size) {
    Matrix result(size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            result[i][j] = M[r1 + i][c1 + j] - M[r2 + i][c2 + j];
        }
    }
    return result;
}

// Helper function to add two submatrices from different matrices
Matrix addDifferent(const Matrix& M, const Matrix& N, int mr, int mc, int nr, int nc, int size) {
    Matrix result(size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            result[i][j] = M[mr + i][mc + j] + N[nr + i][nc + j];
        }
    }
    return result;
}

// Helper function to subtract two submatrices from different matrices
Matrix subtractDifferent(const Matrix& M, const Matrix& N, int mr, int mc, int nr, int nc, int size) {
    Matrix result(size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            result[i][j] = M[mr + i][mc + j] - N[nr + i][nc + j];
        }
    }
    return result;
}

// Helper function to add a source matrix to a submatrix of destination
void addToSubmatrix(Matrix& dest, int dr, int dc, const Matrix& src, int sr, int sc, int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            dest[dr + i][dc + j] += src[sr + i][sc + j];
        }
    }
}

// Helper function to subtract a source matrix from a submatrix of destination
void subtractFromSubmatrix(Matrix& dest, int dr, int dc, const Matrix& src, int sr, int sc, int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            dest[dr + i][dc + j] -= src[sr + i][sc + j];
        }
    }
}

// Helper function to copy a submatrix
Matrix copySubmatrix(const Matrix& M, int r, int c, int size) {
    Matrix result(size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            result[i][j] = M[r + i][c + j];
        }
    }
    return result;
}

void writeMatrix(const char* filename){
    ofstream file(filename); 
}

int main(){
    // Input
    Matrix A;
    Matrix B; 
    loadMatrix(input.txt, A, B);
    
    // divide and conquer
    Matrix Q1 = divconq(A, B, A.n, 0, 0, 0, 0, 0, 0, 0);

    // Strassen's Method
    Matrix Q2 = strassen(A, B, A.n, 0, 0, 0, 0, 0, 0, 0); 
    
}