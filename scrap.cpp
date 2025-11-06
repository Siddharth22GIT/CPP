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


