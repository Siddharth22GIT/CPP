//! SEARCHING
//? LINEAR SEARCH

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {5, 15, 6, 9, 8, 2};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int key = 9;
//     int index = -1;

//     for (int i = 0; i < n; i++) {
//         if (arr[i] == key) {
//             index = i;
//             break;
//         }
//     }

//     if (index == -1) {
//         cout << key << " is not present in the array" << endl;
//     } else {
//         cout << key << " is present at index " << index << endl;
//     }

//     return 0;
// }

//? BINARY SEARCH

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {0, 1, 2, 5, 8};
    
//     int i = 0;
//     int r = 4;
//     int target;
//     cin>>target;

//     while(i<=r){
//         int med = (i+r)/2;

//         if(arr[med] == target){
//             cout<<"Found";
//             return 0;

//         }else if(arr[med] < target){
//             r = med + 1;
//         }else{
//             i = med - 1;
//         }
//     }   
//     cout<<"Not found";
//     return 0;
// }


