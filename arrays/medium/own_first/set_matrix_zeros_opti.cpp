#include<iostream>
#include<bits/stdc++.h>

using namespace std;

// OPTIMIZED  --------------------------------------------------------------

void row_wise_update(int j, vector<vector<int>> &source, int r, vector<int> &rows, vector<int> &cols) {

    for(int k = 0; k < r; k++) {

        if(source[k][j] != 0) {

            rows.push_back(k);
            cols.push_back(j);
        
        }

    }

}

void col_wise_update(int i, vector<vector<int>> &source, int c, vector<int> &rows, vector<int> &cols) {

    for(int l = 0; l < c; l++) {

        if(source[i][l] != 0) {
      
            cols.push_back(l);
            rows.push_back(i);
        
        }

    }

}

// --------------------------------------------------------------------------

int main () {

    int r, c;
    
    cout << "Enter rows and cols: " << endl;
    cin >> r >> c;

    vector<vector<int>> source(r, vector<int>(c));

    vector<int> rows;
    vector<int> cols;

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

    // OPTIMIZED -------------------------------------------

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            if(source[i][j] == 0) {

                row_wise_update(j, source, r, rows, cols);    

                col_wise_update(i, source, c, rows, cols);

            } 

        }

    }

    cout << endl;

    for(int i = 0; i < rows.size(); i++) {

        source[rows[i]][cols[i]] = 0;

    }

    // -------------------------------------------------

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << source[i][j] << " ";

        }

        cout << endl;

    }

    return 0;

}