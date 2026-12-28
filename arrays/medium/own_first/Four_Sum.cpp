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

    int target;

    cout << "Enter target: ";
    cin >> target;

    cout << endl;
    
    for(int i = 0; i < n - 3; i++) {
        
        if(i > 0 && arr[i] == arr[i - 1]) {

            continue;

        }
        
        int j = i + 1;

        int k = j + 1;

        int l = n - 1;

        while(j < n - 2) {
                    
            if(j > i + 1 && arr[j] == arr[j - 1]) {

                j++;
                k = j + 1;
                l = n - 1;
                continue;

            }

            if(k >= l) {

                j++;
                k = j + 1;
                l = n - 1;
                continue;

            }

            if(k > j + 1 && arr[k] == arr[k - 1]) {
                
                k++;
                continue;

            }

            if(l < n - 1 && arr[l] == arr[l + 1]) {
                
                l--;
                continue;

            }

            long long sum = (long long)arr[i] + arr[j] + arr[k] + arr[l];

            if(sum != target) {

                if(sum < target) {

                    k++;

                }

                else {

                    l--;

                }

            }

            else {

                cout << arr[i] << ", " << arr[j] << ", " << arr[k] << ", " << arr[l] << endl;
                
                k++;
                l--;

            }

        }

    }
}