#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int bino(int n , int k ){
    int C[n+1][k+1];

    for(int i = 0; i <= n;i++){
        for(int j = 0; j <= min(i, k); j++){
            if(j == 0 || j == i){
                C[i][j] = 1;

            } else {
                C[i][j] = C[i-1][j-1] + C[i-1][j];
            }
        }
    }
    
    cout << "\nPascal’s Triangle up to row " << n << ":\n";
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= min(i, k); j++)
            cout << C[i][j] << " ";
        cout << endl;
    }

    return C[n][k];
}

int main()
{

    int n, k;
    cout << "Enter n and k: ";
    cin >> n >> k;

    cout <<  "Value of C(" << n << ", " << k << ") is " << bino(n, k);
   
}