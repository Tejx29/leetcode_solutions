#include<iostream>
#include<bits/stdc++.h>

using namespace std;

// BRUTE FORCE --------------------------------------------------------------

vector<vector<int>> row_update(int j, vector<vector<int>> &source, int r) {

    for(int k = 0; k < r; k++) {

        if(source[k][j] != 0) {
            
            source[k][j] = -1;
        
        }

    }

    return source;

}

vector<vector<int>> col_update(int i, vector<vector<int>> &source, int c) {

    for(int l = 0; l < c; l++) {

        if(source[i][l] != 0) {
            
            source[i][l] = -1;
        
        }

    }

    return source;

}

// --------------------------------------------------------------------------

int main () {

    int r, c;
    
    cout << "Enter rows and cols: " << endl;
    cin >> r >> c;

    vector<vector<int>> source(r, vector<int>(c));

    cout << "Enter elements: " << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cin >> source[i][j];

        }

    }

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << source[i][j] << " ";

        }

        cout << endl;

    }

    cout << endl;

    // BRUTE FORCE -------------------------------------

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            if(source[i][j] == 0) {

                row_update(j, source, r);                           // j because it stays the same, just updating row, i.e, i

                col_update(i, source, c);                           // i because it stays the same, just updating col, i.e, j

            } 

        }

    }

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            if(source[i][j] == -1) {

                source[i][j] = 0;

            } 

        }

    }

    // -------------------------------------------------

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << source[i][j] << " ";

        }

        cout << endl;

    }

    return 0;

}