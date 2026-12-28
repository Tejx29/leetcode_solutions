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

    unordered_map <int, int> ump;

    for(int i = 0; i < n; i++) {

        ump[arr[i]]++;

    }

    for(auto it: ump) {

        cout << it.first << ", " << it.second << endl;

    }

    cout << endl;
    
    cout << endl;

    // for(int i = 0; i < n; i++) {

    //     int req;

    //     for(int j = i + 1; j < n; j++) {
            
    //         req = - arr[i] - arr[j];            

    //         if(ump[req] >= 1) {

    //             if(i > 0 && arr[i] != req && arr[j] != req) {
                
    //                 if(ump[req] > 1) {

    //                     ump[req]--;

    //                 }

    //                 vector<int> temp = {arr[i], arr[j], req};
    //                 sort(temp.begin(), temp.end());
    //                 s.insert(temp);
    //             }

    //             else if(i == 0){

    //                 vector<int> temp = {arr[i], arr[j], req};
    //                 sort(temp.begin(), temp.end());
    //                 s.insert(temp);

    //             }
    //         }
        
    //     }

    //     ump[arr[i]]--;
    // }

    
    int req;

    for(int i = 0; i < n; i++) {

        for(int j = i + 1; j < n; j++) {

            req = - arr[i] - arr[j];

            auto it = ump.find(req);

            if(it != ump.end()) {

                int needed_freq = 1 + (arr[i] == req) + (arr[j] == req);

                if((*it).second >= needed_freq) {

                    vector<int> temp = {arr[i], arr[j], req};
                    sort(temp.begin(), temp.end());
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