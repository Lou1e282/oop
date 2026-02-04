import numpy as np
import pickle as pk

class Matrix:
    def __init__(self):
        self.target_row_idx = None
        self.m = np.zeros((10, 10), dtype=int)
        self.target_found = False
        self.min_val = 0
        self.max_val = 0

    def load_matrix(self, filename):
        with open(filename, 'r') as file:
            data = []
            for line in file:
                row = list(map(int, line.split()))
                data.append(row)
            self.m = np.array(data, dtype=int)

    def write_matrix(self, filename):
        with open(filename, 'w') as file:
            for i in range(10):
                for j in range(10):
                    file.write(str(self.m[i][j]))
                    file.write(' ')
                file.write('\n')

    def linear_search(self):
        self.target_found = False
        self.target_row_idx = -1
        
        for i in range(10):
            for j in range(10):
                if self.m[i][j] != 0:
                    self.target_row_idx = i
                    self.target_found = True
                    return

    def find_max_min(self):
        self.min_val = self.m[0][0]
        self.max_val = self.m[0][0]
        
        for i in range(10):
            for j in range(10):
                self.max_val = max(self.max_val, self.m[i][j])
                self.min_val = min(self.min_val, self.m[i][j])

    def add(self, B):
        C = Matrix()
        C.m = self.m + B.m
        return C

    def multiply(self, B):
        C = Matrix()
        C.m = np.matmul(self.m, B.m)
        return C


def main():
    A = Matrix()
    B = Matrix()

    # Load matrix
    A.load_matrix("matrix_1.txt")
    B.load_matrix("matrix_2.txt")

    A.linear_search()

    # Find max and min
    A.find_max_min()

    # Output max and min
    if A.target_found:
        print(f"Target value in matrix is shown in row {A.target_row_idx}")
        print(f"Maximum value is {A.max_val}")
        print(f"Minimum value is {A.min_val}")
    else:
        print("Target value in matrix is not found")

    # Output original
    A.write_matrix("output_Q1_1.txt")
    B.write_matrix("output_Q1_2.txt")

    # Output sum
    A.add(B).write_matrix("output_Q2.txt")

    # Output product
    A.multiply(B).write_matrix("output_Q3.txt")
    
if __name__ == "__main__":
    main()