#include <iostream>
#include <fstream>
#include <string>
#include <algorithm> 
using namespace std; 

class matrix{
public: 
    int target_row_idx; 
    int m[10][10]; 
    bool target_found = 0; 
    int min = 0;
    int max = 0; 

    void loadMatrix(const char* filename){
        ifstream file(filename);

        if(!file){
            cout << "Error loading file:" << filename << endl;
            exit(1); 
        }

        for (int i = 0; i < 10; i++){
            for (int j = 0; j < 10; j++){
                file >> m[i][j]; 
            }
        }

        file.close();
    }

    void writeMatrix(const char* filename){
        ofstream file(filename);

        for (int i = 0; i < 10; i++){
            for (int j = 0; j < 10; j++){
                file << m[i][j]; 
                file << " "; 
            }
            file << endl; 
        }

        file.close();
    }

    void linearsearch(){
        target_found = false; 
        target_row_idx = -1;  
        
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (m[i][j] != 0) {
                    target_row_idx = i;
                    target_found = true;
                    return;
                }
            }
        }
    }

    void findmax_min(){
        min = m[0][0];
        max = m[0][0]; 
        for (int i = 0; i < 10; i++){
            for (int j = 0; j < 10; j++){
                max = std::max(max, m[i][j]);
                min = std::min(min, m[i][j]);
            }
        } 
    }

    matrix add(const matrix& B){
        matrix C{}; 
        for (int i = 0; i < 10; i++){
            for (int j = 0; j < 10; j++){
                C.m[i][j] = m[i][j]+B.m[i][j];
            }
        }

        return C; 
    }
 
    matrix multiply(const matrix& B){
        matrix C{}; 
        for (int i = 0; i < 10; i++){
            for (int j = 0; j < 10; j++){
                for (int k = 0; k < 10; k++){
                C.m[i][j] += m[i][k] * B.m[k][j];
                }
            }
        }

        return C; 
    }
}; 



int main(){
    matrix A;
    matrix B; 

    // Load matrix
    A.loadMatrix("matrix_1.txt");
    B.loadMatrix("matrix_2.txt");

    A.linearsearch(); 

    // Find max and min
    A.findmax_min(); 

    // Out put max and min
    if (A.target_found){
        cout << "Target value in matrix is shown in row " << A.target_row_idx << endl;
        cout << "Maximum value is " << A.max<< endl;
        cout << "Minimum value is " << A.min<< endl; 
    }
    else cout << "Target value in matrix is not found " << endl;

    // Output original
    A.writeMatrix("output_Q1_1.txt");
    B.writeMatrix("output_Q1_2.txt");

    // Output sum
    A.add(B).writeMatrix("output_Q2.txt");

    // Output product
    A.multiply(B).writeMatrix("output_Q3.txt");
}

