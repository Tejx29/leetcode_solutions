#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main () {

    int n;

    cout << "Enter n: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: " << endl;
    
    for(int i = 0; i < n; i++) {

        cin >> arr[i];

    }

    for(int i = 0; i < n; i++) {

        cout << arr[i];

    }

    cout << endl;

    for(int i = 0; i < n - 1; i++) {

        cout << "i: " << i << endl;
        
        int j = i + 1;

        while (j < n) {

            if(i == 1 && arr[i - 1] == 2) {

                swap(arr[i], arr[i - 1]);

            }

            if(arr[i] == arr[j]) {
                cout << "8 if" << endl;
                if(j == n - 1) break;

                j++;
                continue;

            }

            if(i > 6) {
            
                cout << "1 if" << endl;

                cout << i << " " << j << endl;

            }

            if(arr[i] == 0) {

                cout << "2 if" << endl;

                break;

            }

            if(arr[i] == 1) {
                cout << "3 if" << endl;

                if(arr[j] == 0) {

                    swap(arr[i], arr[j]);
                    break;

                }

                else {

                    if(j == n - 1) break;

                    j++;
                    continue;

                }


            }

            if(arr[i] == 2) {
                cout << "4 if" << endl;
                if(arr[j] == 0) {

                    swap(arr[i], arr[j]);
                    break;

                }

                else if(i > 0 && (arr[i - 1] == 0) && (arr[j] == 1)) {

                    swap(arr[i], arr[j]);

                }
                
                else if(i > 0 && arr[i] > arr[j] && (arr[i - 1] != 0)) {

                    cout << "6 if" << endl;
                    swap(arr[i], arr[j]);
                    break;

                }

                else if(arr[i] > arr[j] && n < 4) {

                    swap(arr[i], arr[j]);

                }

                else if(i == 0 && arr[j] == 1) {

                    swap(arr[i], arr[j]);

                }
                
                else {

                    if(j == n - 1) break;

                    j++;

                }

            }

            if(arr[j] == 0 && arr[i] != arr[j]) {
                cout << "5 if" << endl;
                swap(arr[i], arr[j]);
                break;

            }

        }

        cout << endl;

        for(int i = 0; i < n; i++) {

            cout << arr[i];

        }
        cout << endl;

    }

    for(int i = 0; i < n; i++) {

        cout << arr[i];

    }
    
    return 0;

}