#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main () {

    int r, c;
    
    cout << "Enter rows and cols: " << endl;
    cin >> r >> c;

    vector<vector<int>> source(r, vector<int>(c));

    vector<vector<int>> res(r, vector<int>(c));

    cout << "Enter elements: " << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cin >> source[i][j];

        }

    }

    cout << endl;

    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << source[i][j];

        }

        cout << endl;

    }

    cout << endl;

    
    // BRUTE LOGIC
    
    // int col = c - 1;

    // for(int i = 0; i < r; i++) {

    //     int row = 0;

    //     for(int j = 0; j < c; j++) {

    //         res[row][col] = source[i][j];
    //         row++;

    //     }

    //     col--;
    // }

    // for(int i = 0; i < r; i++) {

    //     for(int j = 0; j < c; j++) {

    //         cout << res[i][j];

    //     }

    //     cout << endl;

    // }


    // OPTIM LOGIC

    for(int i = 0; i < r; i++) {

        for(int j = i + 1; j < c; j++) {

            swap(source[i][j], source[j][i]);

        }

        reverse(source[i].begin(), source[i].end());
    }
     
    for(int i = 0; i < r; i++) {

        for(int j = 0; j < c; j++) {

            cout << source[i][j];

        }

        cout << endl;

    }

    return 0;

}