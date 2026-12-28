#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main() {

    int n;

    cout << "Enter n: ";
    cin >> n;
    
    vector<int> arr(n);

    cout << "Enter array elemnts: " << endl;

    for(int i = 0; i < n; i++) {

        cin >> arr[i];

    }

    sort(arr.begin(), arr.end());

    for(int i = 0; i < n; i++) {

        cout << arr[i] << " ";

    }

    cout << endl;

    int target = 0;
    int k = n - 1;
    bool k_moved = false;

    for(int i = 0; i < n; i++) {

        cout << "i : " << i << endl;

        if(i >= 1 && arr[i] == arr[i - 1]) continue;

        for(int j = i + 1; j < k; j++) {
            
            cout << "j : " << j << endl;

            if(k_moved == true) {

                if(arr[k] == arr[k + 1]) { 
                    k--;
                    cout << "first if in j" << endl;   
                    cout << "k in j: " << k << endl;    
                }
            }

            if(j > i + 1 && arr[j] == arr[j - 1]) {
                
                cout << "second if in j" << endl;
                continue;
            
            }

            int sum = arr[i] + arr[j] + arr[k];
            
            cout << "sum: " << sum << endl;

            if(sum != target) {

                if(sum < target) {

                    continue;

                }

                else {

                    k--;

                }

            }

            else {

                cout << arr[i] << ", " << arr[j] << ", " << arr[k] << endl;

                k--;
                cout << "k: " << k << endl;
                k_moved = true;
                continue;   

            }

        }

        k_moved = false;

    }


    return 0;

}