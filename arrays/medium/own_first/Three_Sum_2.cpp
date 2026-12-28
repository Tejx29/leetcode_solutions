#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main() {

    int n;

    cout << "Enter n: "; 
    cin >> n;

    vector<int> arr(n);
    // vector<int> i_result;
    // vector<vector<int>> f_result;
    
    cout << "Enter array elements: " << endl;

    for(int i = 0; i < arr.size(); i++) {

        cin >> arr[i];

    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i < arr.size(); i++) {

        cout << arr[i] << " ";

    }

    cout << endl;

    unordered_map <int, int> ump;

    for(int i = 0; i < n; i++) {

        ump[arr[i]]++;

    }

    for(auto it: ump) {

        cout << it.first << ", " << it.second << endl;

    }

    cout << endl;
    
    cout << endl;
    int target = 0;
    int j = n - 1;

    for(int i = 0; i < j; i++) {

        if(i > 0 && (arr[i - 1] == arr[i])) {

            ump[arr[i]] = -1;
            
            continue;
            
        }

        int first_sum = 0;
        int req = 0;

        for(j; j > i; j--) {

            first_sum = arr[i] + arr[j];
            req = target - first_sum; 
            
            

            if(ump.contains(req) && ump[req] >= 1) {

                if(ump[req] > 1) {
                    
                    ump[req]--;
                
                }
                cout << arr[i] << ", " << arr[j] << ", " << req << endl;

            }
        
        }


        ump[arr[i]] = -1;

        j = n - 1;

    }    

    return 0;

}