#include<iostream>
#include<bits/stdc++.h>

using namespace std;

// OPTIMIZED  --------------------------------------------------------------

void setZeros(vector<vector<int>> &matrix, int &r, int &c) {

    // S1: Mark rows and columns

    int col0 = 1;
    
    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            if(matrix[i][j] == 0) {

                matrix[i][0] = 0;

                if(j != 0) {
 
                    matrix[0][j] = 0;

                }

                else {

                    col0 = 0;

                }

            }

        }

    }

    // S2: Update remaining matrix

    for(int i = 1; i < r; i++) {

        for(int j = 1; j < c; j++) {

            if(matrix[i][j] != 0) {

                if(matrix[i][0] == 0 || matrix[0][j] == 0) {

                    matrix[i][j] = 0;

                }

            }

        }

    }

    // S3: Update first row

    if(matrix[0][0] == 0) {

        for(int j = 0; j < c; j++) {

            matrix[0][j] == 0;

        }

    }

    // S3: Update first column

    if(col0 == 0) {

        for(int i = 0; i < r; i++) {

            matrix[i][0] == 0;

        }

    }
}


// --------------------------------------------------------------------------

int main () {

    int r, c;
    
    cout << "Enter rows and cols: " << endl;
    cin >> r >> c;

    vector<vector<int>> matrix(r, vector<int>(c));

    cout << "Enter elements: " << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cin >> matrix[i][j];

        }

    }

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << matrix[i][j] << " ";

        }

        cout << endl;

    }

    cout << endl;

    // OPTIMIZED -------------------------------------------

    setZeros(matrix, r, c);

    // -------------------------------------------------

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << matrix[i][j] << " ";

        }

        cout << endl;

    }

    return 0;

}