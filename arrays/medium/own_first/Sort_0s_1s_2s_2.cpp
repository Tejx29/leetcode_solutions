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

    // for(int i = 0; i < n; i++) {

    //     cout << arr[i];

    // }

    cout << endl;

    int pos = 0;
    int last = n - 1;

    for(int i = 0; i <= last; i++) {

        cout << endl << "---" << endl;

        for(int i = 0; i < n; i++) {

            cout << arr[i];

        }

        cout << endl << "---" << endl;

        if(n == 1) {

            cout << arr[i];
            break;

        }

        if(n == 2) {

            if(arr[i] == arr[i + 1]) {
                
                break;

            }

            if(arr[i] == 0) {

                break;

            }

            if(arr[i] == 1) {

                if(arr[i + 1] == 0) {

                    swap(arr[i], arr[i + 1]);
                    break;

                }

                else {

                    break;

                }

            }

            if(arr[i] == 2) {

                if(arr[i + 1] != 2) {

                    swap(arr[i], arr[i + 1]);
                    break;

                }

                else {

                    break;

                }

            }

        }

        if(n == 3) {

            if(i == 1 && last == 1 && arr[i] == 2) break;

            if(arr[last] == 2 && pos != last) {

                last--;

            }

            if(i == 0 && arr[i] == 0) {

                pos++;
                continue;

            }

            if(i == 0 && arr[i] == 1) {

                continue;

            }

            if(i == 0 && arr[i] == 2) {

                if(arr[last] == 0) {

                    swap(arr[i], arr[last]);
                    pos++;
                    last--;
                    continue;

                }

                else {

                    swap(arr[i], arr[last]);

                }

            }

            if(arr[i] == 2) {

                swap(arr[i], arr[last]);
                last--;

            }

            if(arr[i] == 0) {

                swap(arr[i], arr[pos]);
                pos++;
                continue;

            }

        }
        
        else {

            if(arr[last] == 2) {

                last--;

                if(i > last) break;

            }           

            if(arr[i] == 2 && arr[last] != 2 && arr[last] == 1) {

                swap(arr[i], arr[last]);
                last--;

            }

            else if(arr[i] == 2 && arr[last] == 2) {

                last--;

                if(i >= last) break;

            }

            else if(i == 0 && arr[i] == 2 && arr[last] == 2) {

                last--;

            }

            if(i == 0 && arr[i] == 2 && arr[last] != 2) {

                swap(arr[i], arr[last]);
                last--;

            }

            if(i == 0 && arr[i] == 0) {

                pos++; 
                continue;
                
            }

            if(arr[i] == 2) {

                if(arr[last] == 2) {
                    
                    last--;

                }

                else if(arr[last] == 0) {

                    swap(arr[i], arr[last]);
                    last--;

                }

                else if(arr[last] == 1) {

                    swap(arr[i], arr[last]);
                    last--;

                }

            }

            if(arr[i] == 2 && arr[last] == 0) {

                swap(arr[i], arr[last]);
                last--;

            }

            if(arr[i] == 2 && arr[last] == 1) {

                swap(arr[i], arr[last]);
                last--;

            }

            if(arr[i] == 0) {
                
                if (pos == 0) {

                    swap(arr[i], arr[pos]);
                    pos++;
                    continue;

                }

                swap(arr[i], arr[pos]);
                
                pos++;

                if(arr[i] == 2) {

                    if(arr[last] == 2) {
                        
                        last--;

                    }

                    if(arr[last] == 0) {

                        swap(arr[i], arr[last]);
                        last--;

                    }

                    if(arr[last] == 1) {

                        swap(arr[i], arr[last]);
                        last--;

                    }

                }
            }

            if(i == 0 && arr[i] == 1) {

                continue;

            }

            if(i == pos) continue;
            
            if(arr[i] == 1) {

                if(arr[i - 1] != 0) {

                    continue;

                }

                swap(arr[i], arr[pos]);
        
                continue;
            }       

        }

    }

    for(int i = 0; i < n; i++) {

        cout << arr[i];

    }
    
    return 0;

}