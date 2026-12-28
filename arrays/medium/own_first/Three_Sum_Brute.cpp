#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main() {

    int n;

    cout << "Enter n: "; 
    cin >> n;

    vector<int> arr(n);
    set<vector<int>> s;
    
    cout << "Enter array elements: " << endl;

    for(int i = 0; i < arr.size(); i++) {

        cin >> arr[i];

    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i < arr.size(); i++) {

        cout << arr[i] << " ";

    }

    cout << endl;

    int target = 0;


    for(int i = 0; i < n - 2; i++) {

        for(int j = i + 1; j < n - 1; j++) {

            for(int k = j + 1; k < n; k++) {

                if(arr[i] + arr[j] + arr[k] == target) {

                    vector<int> temp = {arr[i], arr[j], arr[k]};
                    s.insert(temp);

                }

            }

        }

    }

    for (const auto& vec : s) {
        // Inner loop: gets each int inside that vector
        for (int num : vec) {
            cout << num << " ";
        }
        
        cout << "\n";
    }

    return 0;

}