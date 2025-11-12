// #include<iostream>
// #include<string>

// using namespace std;

// class Doctor{
//     public:
//     string name;
//     string address;
//     int WardNum;

//     void input(){
//         cin>>name;
//         cin>>address;
//         cin>>WardNum;
//     }
//     void output(){
//         cout<<"Passport Details"<<endl;
//         cout<<"Name: "<<name<<endl;
//         cout<<"Address: "<<address<<endl;
//         cout<<"Ward Number: "<<WardNum<<endl;
//     }
// };

// int main(){
//     Doctor passport;
//     passport.input();
//     passport.output();                    
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int *ptr;
//     *ptr = 10;
//     cout<<*ptr;
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
    
//     int arr[n];
//     for(int i = 0; i<n; i++){
//         cin>>arr[i];
//     }

//     n = n + 1;
//     int element;
//     cin>>element;

//     for(int i = n-1; i>=0; i--){
//         arr[i] = arr[i-1];
//     }
//     arr[0] = element;

//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }   
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
    
//     int arr[n];
//     for(int i = 0; i < n; i++){
//         cin>>arr[i];
//     }

//     int element;
//     cin>>element;

//     int position;
//     cin>>position;

//     n = n + 1;

//     for(int i = n-1; i>=position; i--){
//         arr[i] = arr[i-1];
//     }

//     arr[position - 1] = element;

//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
    
//     int arr[n];
//     for(int i = 0; i<n; i++){
//         cin>>arr[i];
//     }

//     for(int i = 0; i<n; i++){
//         arr[i] = arr[i + 1];
//     }
//     n = n - 1;
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
    
//     int arr[n];
//     for(int i =0; i<n; i++){
//         cin>>arr[i];
//     }
//     int position;
//     cin>>position;
//     for(int i = position - 1; i<n; i++){
//         arr[i] = arr[i + 1];
//     }

//     n = n - 1;
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }




//! Check is array is a palindrome or not

// #include<iostream>
// using namespace std;
// int main(){
//     int n = 5;
//     int arr[5] = {1,2,3,2,1};

//     int start = 0;
//     int end = n-1;
//     int check = 0;
//     while(start < end){
//         if(arr[start++] != arr[end--]) return check;
//         else check = 1;
//     }

//     if(check) cout<<"Palindrome";
//     else cout<<"Not Palindrome";

//     return 0;
// }



//! BINARY SEARCH

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     int arr[5] = {1,2,3,4,5};

//     int start = 0;
//     int end = n - 1;

//     int target;
//     cout<<"Target to find: ";
//     cin>>target;

//     while(start <= end){
//         int mid = (start + end)/2;
//         if(arr[mid] == target) {
//             cout<<"Target found at index: "<<mid<<endl;
//             return 0;
//     }
//     else if(arr[mid] < target){
//         start = mid + 1;
//     }
//     else{
//         end = mid - 1;
//     }
// }
// cout<<"No targets in range"<<endl;
// }


