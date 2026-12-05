// #include<iostream>
// using namespace std;

// int main(){
//     cout << "Coffee to code";
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     cout << n;
//     return 0;
// }

//! Introduction to constant...

// #include <iostream>
// #define pi 3.14;
// using namespace std;

// int main()
// {

//     const int x = 28;
//? You cannot change the value of a constant after declaring it as a constant.

//     cout << x << endl;
//     cout << pi;
//     return 0;
// }

//! Introduction to local and global variables...
// #include<iostream>
// int x = 100;

// using namespace std;

// void f(){
//     int x = 28;
//     cout<<"The value in f: "<<x<<endl;

// }

// int main(){
//     f();
//     cout<<"The value in main: "<<x<<endl;
//     return 0;
// }

//! Introduction to data-types...

// #include<iostream>
// using namespace std;

// int main(){
//     int x;
//     cout<<"The size of int x is: "<<sizeof(x)<<endl;
//     return 0;
// }

//! Range of data types...

// #include<iostream>
// using namespace std;

// int main(){
//     int x = INT32_MAX+ 1;

//     cout<<x;
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//      long x;
//      cout<<"The size of long is: "<<sizeof(x);
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//       cout<<"The size of long long int is: "<<sizeof(long long);
//     return 0;
// }

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     string s;

//     cout<<"Enter your string: "<<endl;
//     getline(cin, s);

//     cout<<"Your string is: "<<s<<endl;

//     return 0;
// }

//! Time and space complexity...

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;

//     for(int i = 0; i<n; i++){
//         for(int j = 0; j<i; j++){
//             cout<<"Hi"<<endl;
//         }
//     }
//     return 0;
// }

//! DATA TYPES PRIORITY: boolean < char < short int < int < unsigned int < long < unsigned long long < float < double < long double
//? In IMPLICIT CONVERSION the compiler automatically converts one data type into another.
//? IN EXPLICIT CONVERSION you manually change the data type.

// #include<iostream>
// using namespace std;

// int main(){
//? IMPLICIT

// int x = 3;
// char y = 'a';

// if(x<y) cout<<"y is greater than x"<<endl;
// else cout<<"x is greater than y";

// int x = 3;
// float y = 5.45;

// cout<<x+y<<endl;

//? EXPLICIT

// float x = 5.23;
// cout << int(x);
// return 0;
// }

//! CONDITIONALS

// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;

//     if(n%9 == 0){
//         cout<<"The number is divisible by 9."<<endl;
//     }else{
//         cout<<"The number is not divisible by 9."<<endl;
//     }
//     return 0;
// }

//! IF ELSE LADDER

// #include<iostream>
// using namespace std;

// int main(){
//     char ch;
//     cin>>ch;

//     if(ch == 'A'){
//         cout<<"Character matched✌️"<<endl;
//     }
//     else if(ch == 'Z'){
//         cout<<"Character matched✌️"<<endl;
//     }else{
//         cout<<"Character mismatch!";
//     }
//     return 0;
// }

//! ARRAYS(DSA)

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {1,2,3,4,5};

//     for(int i = 0; i<5; i++){
//         cout<<arr[i]<<endl;
//     }
//     return 0;
// }

//? Insertion of an element in an array

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[10] = {1, 2, 3, 4, 5};
//     int n = 5;
//     int index, element;

//     cout << "Enter the index: ";
//     cin >> index;
//     cout << "Enter the element: ";
//     cin >> element;

//     for (int i = n; i > index; i--) {
//         arr[i] = arr[i - 1];
//     }
//     arr[index] = element;
//     n++;

//     cout << "The updated array is: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//? Deletion of an element from an array

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[10] = {1, 2, 3, 4, 5};
//     int n = 5;
//     int index;

//     cout << "Enter the index: ";
//     cin >> index;

//     for (int i = index; i < n - 1; i++) {
//         arr[i] = arr[i + 1];
//     }  n--;

//     cout << "The updated array is: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

//! LEETCODE 860 Lemonade Stall

// #include <iostream>
// using namespace std;

// int main() {
//     int bills[] = {5, 5, 5, 10, 20};
//     int n = sizeof(bills) / sizeof(bills[0]);
//     int five = 0, ten = 0;
//     bool possible = true;

//     for (int i = 0; i < n; i++) {
//         if (bills[i] == 5) {
//             five++;
//         } else if (bills[i] == 10) {
//             if (five > 0) {
//                 five--;
//                 ten++;
//             } else {
//                 possible = false;
//                 break;
//             }
//         } else {
//             if (ten > 0 && five > 0) {
//                 ten--;
//                 five--;
//             } else if (five >= 3) {
//                 five -= 3;
//             } else {
//                 possible = false;
//                 break;
//             }
//         }
//     }

//     if (possible) {
//         cout << "true" << endl;
//     } else {
//         cout << "false" << endl;
//     }

//     return 0;
// }

//! 2-D Array

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5][4] = {
//         {1,2,3},
//         {4,5,6},
//         {7,8,9},
//         {5,6,4},
//     };

//     for(int i = 0; i<5; i++){
//         for(int j = 0; j<4; j++){
//             cout<< arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//! Taking two arrays and adding them

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr1[5][4] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9},
//         {5, 6, 4},
//     };

//     int arr2[5][4] = {
//         {7, 2, 3},
//         {4, 9, 6},
//         {2, 8, 0},
//         {1, 3, 4},
//     };

//     for (int i = 0; i < 5; i++)
//     {
//         for (int j = 0; j < 4; j++)
//         {
//             cout << arr1[i][j] + arr2[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

//! JUMPSPACES

// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter the limit: ";
//     cin>>n;
//     for(int i = 1; i<=n; i++){
//         if(i%2 != 0){
//             cout<<i<<" ";
//         }else{
//             continue;
//         }
//     }
//     return 0;
// }

//! FUNCTIONS
//? CALL BY VALUE AND CALL BY REFERENCE

// #include <iostream>
// using namespace std;

// int typeofnum(int &x)
// {
//     x = 100;
//     cout << x << endl;
//     //! CBR
// }

// int type2ofnum(int y)
// {
//     y = 50;
//     cout << y << endl;
//     //! CBV
// }
// int main()
// {
//     int x = 20;
//     cout << x << endl;

//     typeofnum(x);

//     type2ofnum(x);
//     return 0;
// }

//! STRUCTURE, UNION AND CLASSES
//! CONSTRUCTORS

// #include <iostream>
// using namespace std;

// class Student
// {
//     int age = 20;
//     int marks = 93;
//     string name = "Sid";

// public:
//     void display()
//     {
//         cout << "Marks are: " << marks << endl;
//     }

//     void setName(string s)
//     {
//         name = s;
//         cout << "Name: " << name << endl;
//     }
// };

// class Brand
// {
//     string name;
//     int year;
//     int speed;

// public:
//     Brand(string a, int b, int c)
//     {
//         name = a;
//         year = b;
//         speed = c;
//     }

//     void DisplayBrand(){
//         cout << "Name: " << name <<endl;
//         cout << "year: " << year <<endl;
//         cout << "speed: " << speed <<endl;
//     }
// };

// int main()
// {
// Student s;
// s.display();
// s.setName("Meet");

//     Brand car("Aston_Martin", 2020, 250);

//     car.DisplayBrand();

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;

// class Student
// {
// public:
//     int marks;
//     string name;
//     int age;

//     Student(int m, string n, int a)
//     {
//         marks = m;
//         name = n;
//         age = a;
//     }

//     void display()
//     {
//         cout << marks<< endl;
//         cout << name<< endl;
//         cout << age<< endl;
//     }
// };
// int main()
// {
//     Student s1(10, "Bruce", 20);
//     Student s2(1,"Flash",23);

//     s1.display();
//     s2.display();

//     return 0;
// }

//! To avoid extra overhead(stacking of functions then we use INLINE FUNCTIONS)
//? The compiler decides whether to keep a function written directly in main as inline or not.

//! How to make a function non inline inside the class.

// #include<iostream>
// using namespace std;

// class Student{
//     public:
//     int marks;

//     void display();

// void Student::display(){
//     cout<<marks<<endl;
// };

// int main(){
//     Student s;
//     s.marks = 20;
//     s.display();;
//     return 0;
// }

//! Use of STATIC KEYWORD

// #include<iostream>
// #include<string>

// using namespace std;

// class Vehicle{
//     public:
//     static int wheels;
//     string type;

//     Vehicle(int w, string t){
//         wheels = w;
//         type = t;
//     }
//? STATIC MEMBERS CAN ONLY ACCESS OTHER STATIC MEMBERS
//     static void display(){
//         cout<<wheels;
//     }
// };

// int Vehicle::wheels = 4;

// int main(){
//      Vehicle v1(2,"Bike");
//      Vehicle v2(4,"Car");
//      v1.wheels = 6;
//      v1.display();
//      cout<<endl;
//      v2.display();
//     return 0;
// }

//! DEFAULT ARGUMENTS
//? Default arguments are always passed in the last.

// #include<iostream>
// #include<string>
// using namespace std;

// void display(string name1, string name2 = "Vivek"){
//     cout<<name1<<endl;
//     cout<<name2<<endl;
// }
// int main(){
//      display("Shivam");
//      display("Shivam", "Aston");
//     return 0;
// }

//! METHOD OR FUNCTION OVERLOADING

// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     void display(int marks)
//     {
//         cout << marks << endl;
//     }
//     void display(int a, int b)
//     {
//         cout << a << endl;
//     }
// };
// int main()
// {
//     Student s;
//     s.display(30);
//     s.display(10, 20);
//     return 0;
// }

//! DATA HIDING USING FRIEND

// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     int marks;
//     int age;

// public:
//     Student(int m, int a)
//     {
//         age = a;
//         marks = m;
//     }

//     friend void display(Student s);
// };

// void display(Student s)
// {
//     cout << s.marks << endl;
//     cout << s.age << endl;
// }

// int main()
// {
//     Student a(20, 20);
//     display(a);
//     return 0;
// }

//! RECURSION

// #include<iostream>
// using namespace std;

// int fact(int n){
//     if(n == 0)
//     return 1;

//     return fact(n-1)*n;
// }
// int main(){
//     cout<<fact(4)<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void rev(int arr[], int l, int r) {
//     if (l >= r) return;

//     swap(arr[l], arr[r]);
//     rev(arr, l + 1, r - 1);
// }

// int main() {
//     int arr[] = {5, 3, 9, 2, 7, 0, 1};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int l = 0;
//     int r = n - 1;
//     rev(arr, l, r);

//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;

// void print1ton(int n){
//     if(n == 1){ cout<<1<<" ";
//     return ;
// }
// print1ton(n - 1);
// cout<<n<<" ";
// }
// int main(){
//     print1ton(10);
// }

//! Void Pointer

// #include <iostream>
// using namespace std;

// int main()
// {
//     int x = 20;
//     double y = 3.14519;

//     void *ptr = &x;
//     void *dec = &y;
// //? You need to typecast the void pointer to the type of the variable whose address it's storing.

//     cout << *(int *)ptr << endl;
//     cout << *(double *)dec << endl;
//     return 0;
// }

//! Pointer Arithmetic

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int *ptr = arr;
//     cout<<*ptr<<endl;
//     ptr++;
//     cout<<*ptr<<endl;
//     cout<<*(ptr+2)<<endl;

//     return 0;
// }

//? REVERSING AN ARRAY USING POINTERS

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {1,2,3,4,5};

//     int *ptr = arr;
//     int add = 4;

//     for(int i = 0; i < 5; i++){
//         cout<<*(ptr + add)<<" ";
//         add--;
//     }
//     return 0;
// }

//? CHANGING THE VALUE OF A VARIABLE USING POINTERS

// #include<iostream>
// using namespace std;

// int main(){
//     int x = 10;

//     int *ptr1 = &x;
//     int **ptr2 = &ptr1;

//     **ptr2 = 30;
//     cout<<**ptr2;
//     return 0;
// }

//! Class containing pointer

// #include<iostream>
// using namespace std;

// class Car{
//     string br;
//     string *brand = &br;
//     public:
//     Car(string b_n){
//         cout<<"Running constructor"<<endl;
//         brand = &b_n;
//     }

//     void display(){
//         cout<<*brand<<endl;
//     }
// };

// int main(){
//    Car c("Koiensegg");
//    c.display();
//     return 0;
// }

//! First and last occurence of an element of a sorted array
//? Using Binary Search

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 7;
//     int arr[n] = {1, 2, 3, 3, 3, 4, 5};
//     int start = 0;
//     int end = n - 1;

//     int target;
//     cin >> target;

//     while (start <= end)
//     {
//         int mid = (start + end) / 2;

//         if (arr[mid] >= target)
//             end = mid - 1;
//         else
//             start = mid + 1;
//     }
//     cout << "F.O: " << start<<endl;
//     start = 0;
//     end = n - 1;
//     while (start <= end)
//     {
//         int mid = (start + end) / 2;
//         if (arr[mid] <= target)
//         {
//             start = mid + 1;
//         }
//         else
//         {
//             end = mid - 1;
//         }
//     }
//     cout << "L.O: " << end;
//     return 0;
// }

//! Destructor

// #include <iostream>
// using namespace std;
// class Student
// {
//     string *name;
// public:
//     Student(string n)
//     {
//         cout << "Running constructor"<<endl;
//         name = new string;
//         *name = n;
//     }
//     void display()
//     {
//         cout << *name<<endl;
//     }

//     ~ Student(){
//         cout<<"Running destructor"<<endl;
//         delete name;
//     }
// };
// int main()
// {
//     Student s("Abhishek");
//     s.display();
//     return 0;
// }

//! This keyword

// #include<iostream>
// using namespace std;
// class Student{
//     string name;
//     int marks;

//     public:
//     Student(string name, int marks){
//         this->name = name;
//         this->marks = marks;
//     }

//     void display(){
//         cout<<name<<endl;
//         cout<<marks;
//     }
// };
// int main(){
//     Student s("Steve", 77);
//     s.display();
//     return 0;
// }

//! Array of objects

// #include<iostream>
// using namespace std;
// class Student{
//     int marks;
//     int age;

//     public:
//     void getData(){
//         cout<<"Enter marks and age"<<endl;
//         cin>>marks>>age;
//     }
// void printData(){
//     cout<<"Marks: "<<marks<<" Age: "<<age<<endl;
// }
// };
// int main(){
//     Student s[2];
//     for(int i = 0; i<2; i++){
//         s[i].getData();
//     }
//     for(int i = 0; i<2; i++){
//         s[i].printData();
//     }
//     return 0;
// }

//? Take empoyee salary and employee Ids and then print the employee ID of the employee with the maximum salary

// #include <iostream>
// using namespace std;
// class Employee
// {
//     public:
//     int empid;
//     int salary;

//     void getData()
//     {
//         cout << "Enter salary and empid" << endl;
//         cin >> salary >> empid;
//     }
//     int getSalary(){
//         return salary;
//     }
//     int getEmpID(){
//         return empid;
//     }
// };
// int main()
// {
//     Employee s[3];
//     for (int i = 0; i < 3; i++)
//     {
//         s[i].getData();
//     }
//      Employee max = s[0];
//     for (int i = 0; i < 3; i++)
//     {
//          if(s[i].getSalary()>max.getSalary()){
//             max = s[i];
//          }
//     }
//     cout<<"Maximum salary is of employee id: "<<max.getEmpID()<<endl;
//     return 0;
// }

//! STL String class

// #include <iostream>
// using namespace std;

// int main()
// {
//     string a = "abc";
//     string b = "def";

//     cout << a.length() << endl;
//     cout << a.append(b) << endl;
//     cout << a.erase(1, 2)<<endl;
//     cout<<a.find("ef")<<endl;
//     cout<<a.find("fa")<<endl; //! Returns npos

//     return 0;
// }

//? Write a code to print whether a substring is present in a string or not

// #include<iostream>
// using namespace std;

// int main(){
// string a = "abcdef";
// string sub;
// cin>>sub;
// if(a.find(sub) >= 0 && a.find(sub) <= a.length())
// cout<<"Found at index "<<a.find(sub)<<endl;
// else cout<<"Not found";
// return 0;

//! OR

// string a = "abcdef";
// string sub = "xyz";
// if(a.find(sub) == string::npos)
// cout<<"Not found!"<<endl;
// else
// cout<<"Found at index: "<<a.find(sub)<<endl;
// return 0;
// }

//? Find the transpose of an array (Rotation of a 2D array)

// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main()
// {
//     int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
//     for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             if (i == j)
//                 arr[i][j] = arr[i][j];
//             else if (i < j)
//                 swap(arr[i][j], arr[j][i]);
// cout<<arr[i][j]<<" ";
//         }
// cout<<endl;
//     }

//     int left = 0;
//     int right = 3;

//     for (int i = 0; i < 3; i++)
//     {
//         reverse(arr[i], arr[i] + 3);
//     }

//     for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

//! Pointer to a data member

// #include<iostream>
// using namespace std;
// class Box{
// public:
// int length;
// };
// int main(){
//     int Box::*ptr = &Box::length;
//     Box b;
//     b.length = 30;
//     cout<<b.*ptr<<endl;

//     //? If object is a pointer
//     Box *b1 = &b;
//     b1->length = 100;
//     cout<<b1->*ptr;
//     return 0;
// }

//! MANAGER FUNCTIONS

// #include<iostream>
// using namespace std;
// class Car{
//     int speed;
//     public:
//     Car(){
//         speed = 0;
//     }
//     void showSpeed(){
//         cout<<speed<<endl;
//     }
// };
// int main(){
//     Car c;
//     c.showSpeed();
//     return 0;
// }

//! Destructor

// #include<iostream>
// using namespace std;
// class Student{
//         string name;
//         int marks;
//         public:
//         Student(string n, int m){
//                 name = n;
//                 marks = m;
//                 cout<<"Constructor called for "<<name<<endl;
//         }

//         ~Student(){
//                 cout<<"Destructor called for "<<name<<endl;
//         }

//         void showDetails(){
//                 cout<<"Name: "<<name<<endl;
//                 cout<<"marks: "<<marks<<endl;

//         }};
// int main(){
//     Student s1("Amit", 99);
//     Student s2("Shubh", 98);
//     Student s3("Vijay", 90);
//     s1.showDetails();
//     s2.showDetails();
//     s3.showDetails();

//     return 0;
// }

//? Constructor & Destructor practise problem

// #include<iostream>
// using namespace std;
// class BankAccount{
//         string name;
//         int accountNumber;
//         double balance;
//         public:

//         BankAccount(){
//                 name = 'Unknown';
//                 balance = 0.0;
//                 accountNumber = 0;
//                 cout<<"Default constructor called for "<<name<<endl;
//         }
//         BankAccount(string n, int no, double bal){
//                 name = n;
//                 accountNumber = no;
//                 balance = bal;
//         }
//         BankAccount(const BankAccount &b){
//                 name = b.name;
//                 accountNumber = b.accountNumber;
//                 balance = b.balance;
//         }
//         void showDetails(){
//                 cout<<"Name: "<<name<<endl;
//                 cout<<"Account Number: "<<accountNumber<<endl;
//                 cout<<"Balance: "<<balance<<endl;
//         }
//         ~BankAccount(){
//                 cout<<"Account closed for "<<name<<endl;
//         }
// };
// int main(){
//     BankAccount b1("Vijay", 12345, 1000);
//     BankAccount b2(b1);
//     b1.showDetails();
//     b2.showDetails();
//     return 0;
// }

//! FILE HANDLING IN CPP

//? FOR WRITING
// #include<iostream>
// #include<fstream>
// using namespace std;

// int main(){
//     ofstream name("file.txt");
//     name<<"Hello!"<<endl;
//     name<<"Are you coding?"<<endl;
//     name.close();
//     cout<<"File updated successfully!"<<endl;
//     return 0;
// }

//? FOR READING
// #include<iostream>
// #include<fstream>
// using namespace std;

// int main(){
//     ifstream name("file.txt");
//     if(!name){
//         cout<<"File not found!"<<endl;
//         return 0;
//     }
//     string line;
//     cout<<"Data in the file is: "<<endl;
//     while(getline(name, line)){
//         cout<<line<<endl;
//     }
//     name.close();
//     return 0;
// }

//! Question: Count the number of lines in a file

// #include<iostream>
// #include<fstream>
// using namespace std;

// int main(){
//     ifstream file("sample.txt");
//     int count = 0;
//     string line;
//     while(getline(file,line)){
//         count++;
//     }
//     cout<<"Number of lines are: "<<count<<endl;

//     return 0;
// }

//! Question: Copy the content of one file into another

// #include<iostream>
// #include<fstream>
// using namespace std;

// int main(){
//     ifstream name("sample.txt");
//     ofstream file("file.txt", ios::app);

//     string line;
//     while(getline(name,line)){
//         file<<line<<endl;
//     }
//     cout<<"Content copied successfully!"<<endl;
//     name.close();
//     file.close();
//     return 0;
// }

//! Question: Count vowels & consonants in a file

// #include<iostream>
// #include<fstream>
// using namespace std;

// int main(){
//     ifstream check("sample.txt");
//     char ch;
//     int vowel = 0;
//     int consonant = 0;
//     while(check.get(ch)){
//       if(isalpha(ch)){
//         if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){
//               vowel++;
//         }else{
//                 consonant++;
//         }
//       }
//     }
//     cout<<"Vowels: "<<vowel<<endl;
//     cout<<"Consonant: "<<consonant<<endl;
//     return 0;
// }

//! Question: Write a program to print words having length > 4 in a file

// #include <iostream>
// #include <fstream>
// using namespace std;

// int main()
// {
//         ifstream name("file.txt");
//         if (!name)
//         {
//                 cout << "File not found!" << endl;
//                 return 0;
//         }

//         string word;
//         while (name >> word)
//         {
//                 if (word.length() > 4)
//                 {
//                         cout << word << endl;
//                 }
//         }
//         name.close();

//         return 0;
// }

//! Question: Search a word in a file

// #include <iostream>
// #include <fstream>
// using namespace std;

// void search(string d)
// {
//         cout << "Word to search: ";
//         cin >> d;
// }

// int main()
// {
//         ifstream name("file.txt");
//         if (!name)
//         {
//                 cout << "File not found!" << endl;
//         }
//         string target;
//         search(target);
//         string word;
//         bool found = false;
//         while (name >> word)
//         {
//                 if (word == target)
//                 {
//                         found = true;
//                         break;
//                 }
//         }
//         if (found)
//         cout << "Word found in file";
//         else
//         cout << "Word not found";
//         name.close();

//         return 0;
// }

// #include<iostream>
// #include<fstream>
// using namespace std;
// struct Student{
//      int roll;
//      char name[20];
//      float marks;
// };
// int main(){
//      Student s1 = {1, "Meet", 92.5};
//      ofstream fout("student.dat", ios::binary);
//      fout.write((char*)&s1, sizeof(s1));
//      fout.close();

//      Student s2 = {2, "Sid", 92.5};
//      ifstream fin("student.dat", ios::binary);
//      fin.read((char*)&s2, sizeof(s2));
//      fin.close();

//     cout<<s2.roll<<" "<<s2.name<<" "<<s2.marks<<endl;
//     return 0;
// }

//! Qustion: Create an employee class having data members id and salary.
//! Create 3 objects of employee class
//! Write the data of these 3 objects into a binary file.

//! Count no. of employee records in previously created employee.dat file
//! Update a employees salary having a specific id

// #include<iostream>
// #include<fstream>
// using namespace std;

// class Employee{
//      public:
//      int id;
//      int salary;
//      Employee(int n, int s){
//           this->id = n;
//           this->salary = s;
//      }
// };

// int main(){
//     ofstream file("employee.dat", ios::binary | ios::app);

//     Employee a(01, 1000);
//     Employee b(01, 2000);
//     Employee c(01, 3000);
//     file.write((char *)&a, sizeof(a));
//     file.write((char *)&b, sizeof(b));
//     file.write((char *)&c, sizeof(c));
//     file.close();

//     ifstream file("student.dat", ios::in);

//     return 0;
// }

// #include <iostream>
// #include <fstream>
// using namespace std;

// struct Employee {
//     int id;
//     int salary;
// };

// int main() {

//     ofstream ofs("employee.dat", ios::binary | ios::trunc);
//     Employee emps[3] = {{1,1000}, {2,2000}, {3,3000}};
//     ofs.write(reinterpret_cast<char*>(emps), sizeof(emps));
//     ofs.close();

//     ifstream ifs("employee.dat", ios::binary);
//     ifs.seekg(0, ios::end);
//     size_t bytes = static_cast<size_t>(ifs.tellg());
//     cout << "Number of employee records: " << bytes / sizeof(Employee) << endl;
//     return 0;
// }

//! OPERATOR OVERLOADING

// #include<iostream>
// using namespace std;
// class Food{
//     int price;
//     public:
//     Food(int p):price(p){};

//     void show(){
//         cout<<"Price is: "<<price<<endl;
//     }

//     //? PRE-INCREMENT
// void operator ++(){
//     cout<<"Running pre-increment"<<endl;
//     ++price;
// }

//     Food operator ++(){
//         ++price;
//         return *this;
//     }

//     //? POST-INCREMENT
// void operator ++(int){
//     cout<<"Running post-increment"<<endl;
//     price++;
// }

//     Food operator ++(int){
//         Food temp = *this;
//         price++;
//         return temp;
//     }
// };
// int main(){
//     Food pizza(200);
//     pizza.show();

//     Food pizza2 = ++pizza;
//     Food pizza3 = pizza++;
//     pizza.show();
//     pizza2.show();
//     pizza3.show();
//     return 0;
// }

//! Question: Write a class Point, overload '-' operator to invert the sign of data members;
//! overload logical not operator to print the name of the student

// #include<iostream>
// using namespace std;
// class Point{
//     int x;
//     int y;
//     string name;
//     public:

//     Point(int a, int b, string n): x(a), y(b), name(n){};

//     void operator -(){
//         x = -x;
//         y = -y;
//     }

//     void show(){
//         cout<<x<<" ";
//         cout<<y<<" ";
//         cout<<name<<endl;
//     }

//     void operator !(){
//        cout<<name<<endl;
//     }
// };
// int main(){
//     Point p(1,2,"Samuel");
// p.show();
// -p;
// p.show();
//     return 0;
// }

//! OVERLOADING BINARY OPERATORS

// #include<iostream>
// using namespace std;
// class Complex{
//     int real;
//     int img;
//     public:

//     Complex(int r, int i): real(r), img(i){};

//     void show(){
//         cout<<real<<" + i"<<img<<endl;
//     }

//     Complex operator +(Complex c){
//         int r = real + c.real;
//         int i = img + c.img;

//         return Complex(r,i);
//     }

//     bool operator ==(Complex c){
//         if(real == c.real && img == c.img){
//             return true;
//         }else false;
//     }
// };
// int main(){
//     Complex c1(2,3);
//     c1.show();
//     return 0;
// }

//! QUESTION: Overloading * operator to find the dot product of two vectors

// #include<iostream>
// using namespace std;
// class Vector2D{
//     int x;
//     int y;
// public:
// Vector2D(int x, int y): x(x), y(y){};

// void show(){
//     cout<<x<<"i + "<<y<<"j"<<endl;
// }

// int operator *(Vector2D b){
//     return x*b.x+y*b.y;
// }
// };
// int main(){
//     Vector2D a(2,4);
//     Vector2D b(5,6);

//     cout<<a*b;

//     return 0;
// }

// //! Overloading [] operator

// #include<iostream>
// #include<vector>
// using namespace std;

// class Demo{
//     vector<int> v;
//     public:

//     Demo(vector<int> v){
//         this->v = v;
//     }

//     void show(){
//         for(int num: v){
//             cout<<num<<" ";
//         }
//     }

//     void operator [](int x){
//         for (int i = 0; i<v.size(); i++) {
//             v[i] *= x;
//         }
//     }

// };

// int main(){
//     Demo v({1,2,3,4});
//     v.show();
//     v[2];
//     cout<<endl;
//     v.show();
//     return 0;
// }



//! Overloading () operator to find the summ of first k elements of  vector

// #include <iostream>
// #include <vector>
// using namespace std;

// class Demo
// {
//     vector<int> v;

// public:
//     Demo(vector<int> v)
//     {
//         this->v = v;
//     }

//     void show()
//     {
//         for (int num : v)
//         {
//             cout << num << " ";
//         }
//     }

//     int operator()(int k)
//     {
//         int result = 0;
//         for (int i = 0; i < k; i++)
//         {
//             if(k > v.size()){
//                 cout<<"K is overflowing"<<endl;
//                 return -1;
//             }else{
//                 result += v[i];
//             }   
//         }
//         return result;
//     }
// };

// int main()
// {   
//     Demo v({1, 2, 3, 4});
//     v.show();
//     cout << endl;
//     cout << v(2) << endl;
//     cout << v(3) << endl;
//     cout << v(4) << endl;
//     cout << v(0) << endl;
//     cout << v(5) << endl;
//     return 0;
// }


//! Overloading + operator to merge two arrays

// #include <iostream>
// #include <vector>
// using namespace std;

// class Demo
// {
//     vector<int> v;

// public:
//     Demo(vector<int> v)
//     {
//         this->v = v;
//     }

//     void show()
//     {
//         for (int num : v)
//         {
//             cout << num << " ";
//         }
//     }

//    vector<int> operator + (Demo b){
//     vector<int> final;
//     for(int num: v){
//         final.push_back(num);
//     }
//     for(int num: b.v){
//         final.push_back(num);
//     }
//     return final;
//    }
// };

// int main()
// {   
//     Demo v1({1, 2, 3});
//     Demo v2({3,4});

//     Demo v3(v1 + v2);
//     v3.show();

//     return 0;
// }



//! Overloading << to >>;

// #include<iostream>
// using namespace std;

// class Student{
//     int x;
//     public:

//     Student(int x): x(x){};
//     void show(){
//         cout<<x<<endl;
//     }
//     int operator <<(int n){
//         return x = x + n;
//     }

//     int operator >>(int n){
//         return x = x + n;
//     }
// };

// int main(){
//     Student s(5);
//     Student s2(10);
//     s.show();

//     cout<<(s<<1);
//     cout<<endl;
//     s2.show();
//     cout<<(s2>>1);

//     return 0;
// }



//? Reving Ternary operator
// #include<iostream>
// using namespace std;

// int main(){
//     int a = 5;
//     int b = 4;
    
//     (a>b)? cout<<"a is larger" : cout<<"b is larger";
//     return 0;
// }



//! INHERITANCE

// #include<iostream>
// using namespace std;

// class Father{
//     public:
//     void show_surname(){
//         cout<<"xyz"<<endl;
//     }
// };

// class Son: public Father{

// };
// int main(){
//     Father f;
//     Son s;
//     f.show_surname();
//     s.show_surname();                    
//     return 0;
// }


// #include<iostream>
// using namespace std;

// class Animal{
//     public: 
//     void eat(){
//         cout<<"Eating"<<endl;
//     }
// };

// class Dog: public Animal{
//     public:
    
//     void bark(){
//         cout<<"Barking"<<endl;
//     }
// };
// int main(){
//     Animal a;
//     Dog tommy;

//     a.eat();
//     tommy.bark();
//     tommy.eat();
//     return 0;
// }



//! Constructor inheritance

// #include<iostream>
// using namespace std;
// class Base{
//     public:
//     Base(){
//         cout<<"This is base class"<<endl;
//     }
// };

// class Derived: public Base{
//     public:
//     Derived(){
//         cout<<"This is derived class"<<endl;
//     }
// };


// class Ultra: public Derived{
//     public:
//     Ultra(){
//         cout<<"This is another dervied class"<<endl;
//     }
// };
// int main(){
//     Ultra u;               
//     return 0;
// }



// #include<iostream>
// using namespace std;
// class Employee{
//     public:
//     int employee_id;
//     string name;
//     int salary;
//     string role;
//     void company(){
//         cout<<"I work in Apple"<<endl;
//     }
// };
// class Manager: public Employee{
//     public:
//     int manager_id;
//     string team_name;
//     int team_size;
//     void boss(){
//         cout<<"I am the manager"<<endl;
//     }
// };
// int main(){
//     Employee e;
//     Manager m;

//     e.company();
//     m.boss();
//     m.company();                    
//     return 0;
// }



//! POlYMORPHISM 

// #include<iostream>
// using namespace std;

// class Printer{
//     public:
//     void print(int x){
//         cout<<"Int: "<<x<<endl;
//     }
//     void print(string s){
//         cout<<"String: "<<s<<endl;
//     }
// };
// int main(){
//     Printer p;
//     p.print(2);
//     p.print("Steve");                     
//     return 0;
// }


// #include<iostream>
// using namespace std;

// class Point{
//     public:
//     int x, y;
    
//     Point(int x, int y):x(x), y(y){}
//     Point operator +(Point p){
//         return Point(x +p.x, y + p.y);
//     }
//     void show(){
//         cout<<"x:"<<x<<" y:"<<y<<endl;
//     }
// };
// int main(){
//     Point p1(1,2);                     
//     Point p2(3,4);                     
//     Point p3 = p1 + p2;
//     p3.show();
//     return 0;
// }



// #include<iostream>
// using namespace std;

// class Base{
//     public:

//     void show(){
//         cout<<"Base show"<<endl;
//     }
// };

// class Derived: public Base{
//     public:
//         void show(){
//             cout<<"Derived show"<<endl;
//         }
// };
// int main(){
//     Base *b = new Derived();
//     Derived * d = new Derived();

//     b->show();
//     d->show();                    
//     return 0;
// }



// #include<iostream>
// using namespace std;

// class Base{
//     public:
//     virtual void show(){
//         cout<<"Base show"<<endl;
//     }
// };

// class Derived: public Base{
//     public:
//         void show(){
//             cout<<"Derived show"<<endl;
//         }
// };
// int main(){
//     Base *b = new Derived();
//     Derived * d = new Derived();
//     Base *c = new Base();
//     b->show();
//     d->show();           
//     c->show();         
//     return 0;
// }



//! VIRTUAL BASE

// #include<iostream>
// using namespace std;
// class Base{
//     public:
//     virtual~Base(){
//         cout<<"Base destructor"<<endl;
//     }
// };

// class Derived: public Base{
//     public:
//     ~Derived(){
//         cout<<"Derived destructor"<<endl;
//     }
// };
// int main(){
//     Base * b = new Derived();
//     delete b;
//     return 0;
// }


//! Memory Leak

// #include<iostream>
// using namespace std;
// void leak(){
//     int *p = new int[10];
// }

// void no_leak(){
//     int *p = new int[10];
//     delete p;
// }

// class Base{
//     public:
//     virtual~Base(){
//         cout<<"Base destroyed"<<endl;
//     }
// };

// class Derived: public Base{
//     int *data = new int[5];
// public:
//     ~Derived(){
//         delete data;
//         cout<<"Derived destroyed"<<endl;
//     }
// };
// int main(){
//     Base *b = new Derived();
//     delete b;                    
//     return 0;
// }

// void leak(){
//     int *p = new int(10);
//     p = new int(20);
//     delete p;
// }

// void no_leak(){
//     int *p = new int(10);
//     delete p;
//     p = new int(20);
//     delete p;
// }

// void allocate_memory_1(){
//     int *p = new int[100000000];
// }

// void allocate_memory_2(){
//     try{
//         int *p = new int[1000000000];
//     }
//     catch(bad_alloc& e){
//         cout<<"Memory allocation failure"<<endl;
//     }
// }




//! PURE VIRTUAL FUNCTION

// #include<iostream>
// using namespace std;

// class Character{
//     public:
//     virtual void attack() = 0;
//     virtual void defend() = 0;
// };

// class Hero: public Character{
//     public:
//     void attack(){
//         cout<<"Hero is attacking"<<endl;
//     }
//     void defend(){
//         cout<<"Hero is defending"<<endl;
//     }
// };

// class Villain: public Character{
//     public:
//     void attack(){
//         cout<<"Villain is attacking"<<endl;
//     }
//     void defend(){
//         cout<<"Villain is defending"<<endl;
//     }
// };

// class sideKick: public Character{
//     public:
//     void attack(){
//         cout<<"Sidekick is attacking"<<endl;
//     }
//     void defend(){
//         cout<<"Sidekick went into hiding"<<endl;
//     }
// };

// int main(){
//     Character * a = new Hero();
//     Character * b = new Villain();
//     Character * c = new sideKick();

//     a->attack();
//     b->defend();
//     b->attack();
//     a->defend();
//     c->defend();
//     c->attack();
//     a->attack();
//     b->attack();

//     delete a;
//     delete b;
//     delete c;
//     return 0;
// }


//! Understanding Pairs

#include<iostream>
using namespace std;

int main(){
    // pair<int, pair<int,int>> p = {1, {2,8}};
    
    // cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;

    pair<int,int> nums[] = {{1,2}, {3,4}, {4,5}, {6,7}};

    cout<<nums[2].first;
    return 0;
}

