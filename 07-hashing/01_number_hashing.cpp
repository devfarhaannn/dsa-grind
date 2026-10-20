#include<bits/stdc++.h>
using namespace std;

//int hashh[10000000]; // max limit is arr[10^7] outside int main fn or globally 
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     //vector<int> arr(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     // preprocess
//     //int hash[13] = {0};
//     int hashh[1000000] = {0}; // max limit is arr[10^6] inside int main fn
//     for (int i=0; i<n; i++){
//         hashh[arr[i]]+= 1;
        
//     }
//     int q;
//     cin >> q;
//     while(q--){
//         int number;
//         cin >> number;
//         // fetch
//         cout << hashh[number] << endl;
//     }
//     return 0;
// }



int main(){
    int n;
    cin >> n;
    int arr[n];
    //vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // preprocess
    map<int,int> map;// //print to the map in sorted order
    unordered_map<int,int> map;//print to the map in unsorted order
    
    // iterate map and unmap value pair
    for (int i=0; i<n; i++){
        map[arr[i]]+= 1;// for large numbers we can use map instead of array
        
    }

    
    for (auto i: map){
        cout << i.first << "->" << i.second << endl;
    }

    int q;
    cin >> q;
    while(q--){
        int number;
        cin >> number;
        // fetch
        cout << map[number] << endl;
    }
    return 0;
}