#include<bits/stdc++.h>
using namespace std;

// Can you tell me why the apersand is needed in first for loop 
int main()
{
    int n ;
    cin >> n;
    int arr[n];
    for(int &x : arr) cin >> x;
    for(int i = 0 ; i<n ; i++)
    {for(int j = 0 ; j<n ; j++) if(arr[j]>arr[j+1]) swap(arr[j],arr[j+1]);}
    for(int i :arr ) cout << i  << " " ;
}