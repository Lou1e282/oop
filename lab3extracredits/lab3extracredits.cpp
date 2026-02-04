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
    int* v; 
    
    Matrix(int size){
        n = size;
        v = new int[n*n]; 
        
        v = new int*[m];
        for (int i = 0; i < m; i++){
            v[i] = new int[m]; 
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
    file >> m_size;

    // load A
    for (int i = 0; i < m_size; i++){
        for (int j = 0; j < m_size; j++){
            file >> A.v[i][j]; 
        }
    }

    // load B
    for (int i = 0; i < m_size; i++){
        for (int j = 0; j < m_size; j++){
            file >> B.v[i][j]; 
        }
    }
    
    file.close(); 
}

int m_size; 

void divAndconq(){

}

void strassen(){


}



void writeMatrix(const char* filename){
    ofstream file(filename); 
}


int main(){


}