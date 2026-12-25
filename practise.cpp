// #include<iostream>
// using namespace std;

// int main(){
//     int a = 5;
//     int *ptr = &a;
//     int **ptr2 = &ptr;

//     cout<<a<<endl;
//     cout<<*ptr<<endl;
//     cout<<**ptr2<<endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Student
// {
//     string name;
//     int age;
//     static int marks;
//     public:
//     Student(string s, int n)
//     {
//         this->name = s;
//         this->age = n;
//     }
//     static void display()
//     {
//         cout << "Marks are: " << marks<<endl;
//     }

//     friend void show(Student s);
// };

// void show(Student s){
//     cout<<s.name<<endl;
//     cout<<s.age<<endl;
//     cout<<s.marks<<endl;
// }
// int Student::marks = 100;

// int main()
// {
//     Student a("Austin", 20);
//     a.display();
//     show(a);

//     return 0;

// }

// #include<iostream>
// using namespace std;

// int factorial(int n){
//     if(n == 0){
//         return 1;
//     }    return n * factorial(n-1);
// }
// int main(){
//     int n;
//     cin>>n;

//     cout<<factorial(n);
//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number of fictional books: ";
//     cin >> n;

//     cin.ignore();
//     string arr1[n];
//     cout << "Enter the fictional books: " << endl;

//     for (int i = 0; i < n; i++)
//     {
//         getline(cin, arr1[i]);
//     }
//     int m;
//     cout << "Enter the number of non-fictional books: ";
//     cin >> m;
//     cin.ignore();

//     string arr2[m];

//     cout << "Enter the non-fictional books: " << endl;

//     for (int i = 0; i < m; i++)
//     {
//         getline(cin, arr2[i]);
//     }
//     string arr3[n + m];
//     cout<<"Books in the library are: "<<endl;

//     for(int i = 0; i<n; i++){
//         arr3[i] = arr1[i];
//     }

//     for(int i = 0; i < m; i++){
//         arr3[n+i] = arr2[i];
//     }

//     for(int i = 0; i<n+m; i++){
//         cout<<arr3[i]<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     int arr[5];

//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }

//     int target;
//     cin >> target;

//     bool found = false;

//     for(int i = 0; i < n; i++){
//         if(arr[i] == target){
//             found = true;
//             break;
//         }
//     }

//     if(found)
//         cout << "Target found";
//     else
//         cout << "Not found";

//     return 0;
// }

// #include <iostream>
// #include <algorithm>
// using namespace std;

// int main()
// {
// int n = 5;
// int arr[n] = {1,2,3,4,5};

// for(int i = 0; i<n; i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;
// n = n + 1;
// for(int i = n-1; i>=0; i--){
//     arr[i] = arr[i - 1];
// }

// int element;
// cin>>element;
// arr[0] = element;

// int element;
// cin>>element;
// n = n + 1;
// arr[n-1] = element;

// n = n + 1;
// int position;
// cin>>position;
// cout<<endl;

// int element;
// cin>>element;
// for(int i = n; i>= position - 1; i--){
//     arr[i] = arr[i - 1];
// }
// arr[position - 1] = element;

// n = n-1;

// for(int i = 0; i<n; i++){
//     arr[i] = arr[i + 1];
// }
// n = n - 1;

// int position;
// cin>>position;

// for(int i = position - 1; i < n; i++){
//     arr[i] = arr[i + 1];
// }
// n = n-1;

// int start = 0;
// int end = n;
// int target;
// cin>>target;
// for(int i = 0; i<n; i++){
//     int mid = (start + end)/2;
//     if(arr[mid] == target){
//         cout<<"Found at index "<<mid;
//         return 1;
//     }else if(arr[mid] < target){
//         start = mid + 1;
//     }else{
//         end = mid - 1;
//     }
// }
// cout<<"Element not found!"<<endl;

//     int n = 3;
//     int m = 3;

//     int arr1[n] = {5,0,1};
//     int arr2[m] = {8,2,3};
//     int arr3[n + m];
//     int i = 0;
//     int j = 0;
//     int k = 0;

//     sort(arr1, arr1+n);
//     sort(arr2, arr2+m);
//     while(i<n && j<m){
//         if(arr1[i] < arr2[j]){
//             arr3[k++] = arr1[i++];
//         }else{
//             arr3[k++] = arr2[j++];
//         }
//     }
// while(i < n){
//     arr3[k++] = arr1[i++];
// }

// while(j < m){
//     arr3[k++] = arr2[j++];
// }

//     for(int i = 0; i<n+m; i++){
//         cout<<arr3[i]<<" ";
//     }

// int arr[] = {5, 1, 4, 2, 8};
// int n = 5;

// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] << " ";
// }
// cout << endl;
// for (int i = 0; i < n - 1; i++)
// {
//     for (int j = 0; j < n - i - 1; j++)
//     {
//         if (arr[j] > arr[j + 1])
//         {
//             swap(arr[j], arr[j + 1]);
//         }
//     }
// }
// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] << " ";
// }

//    for(int i = 0; i< n -1 ; i++){
//     int minIndex = i;
//     for(int j = i + 1; j < n; j++){
//         if(arr[j] < arr[minIndex]){
//             minIndex = j;
//         }
//     }
//     swap(arr[i], arr[minIndex]);
//    }

// for(int i = 0; i<n-1; i++){
//     for(int j = 0; j < n-i-1; j++){
//         if(arr[j] > arr[j + 1]){
//             swap(arr[j], arr[j + 1]);
//         }
//     }
// }

// for(int i = 0; i<n-1; i++){
//     for(int j = 0; j < n - i - 1; j++){
//         if(arr[j] > arr[j + 1]){
//             swap(arr[j], arr[j+1]);
//         }
//     }
// }

// for(int i = 0; i < n - 1; i++){
//     int min = i;
//     for(int j = i + 1; j < n; j++){
//         if(arr[j] < arr[min]){
//             min = j;
//         }
//     }
//     swap(arr[i], arr[min]);
// }

// for(int i = 0; i<n-1; i++){
//     for(int j = 0; j<n-i-1; j++){
//         if(arr[j] > arr[j + 1]){
//             swap(arr[j], arr[j + 1]);
//         }
//     }
// }

// for(int i = 0; i < n - 1; i++){
//     int min = i;
//     for(int j = i + 1; j < n; j++){
//         if(arr[j] < arr[min]){
//             min = j;
//         }
//     }
//     swap(arr[i], arr[min]);
// }

// for(int i = 1; i < n; i++){
//     int key = arr[i];
//     int j = i - 1;

//     while(j >= 0 && arr[j] > key){
//         arr[j+1] = arr[j];
//         j--;
//     }

//     arr[j+1] = key;
// }

// for(int i = 1; i < n; i++){
//     int key = arr[i];
//     int j = i - 1;

//     while(j >= 0 && arr[j] > key){
//         arr[j + 1] = arr[j];
//         j--;
//     }
//     arr[j + 1] = key;
// }

// for(int i = 0; i<n-1; i++){
//     int min = i;
//     for(int j = i + 1; j < n; j++){
//         if(arr[j] < arr[min]){
//             min = j;
//         }
//     }
//     swap(arr[i], arr[min]);
// }

// for(int i = 0; i<n - 1; i++){
//     for(int j = 0; j < n - i -1; j++){
//         if(arr[j] > arr[j + 1]){
//             swap(arr[j], arr[j + 1]);
//         }
//     }
// }

// for (int i = 1; i < n; i++)
// {
//     int key = arr[i];
//     int j = i - 1;
//     while (j >= 0 && arr[j] > key)
//     {
//         arr[j + 1] = arr[j];
//         j--;
//     }
//     arr[j + 1] = key;
// }

// for(int i = 1; i<n; i++){
//     int key = arr[i];
//     int j = i - 1;

//     while(j >= 0 && arr[j] > key){
//         arr[j + 1] = arr[j];
//         j--;
//     }
//     arr[j + 1] = key;
// }

// for(int i = 0; i< n -1 ; i++){
//     int min = i;
//     for(int j = i + 1; j < n; j++){
//         if(arr[j] < arr[min]){
//             min = j;
//         }
//     }
//     swap(arr[i], arr[min]);
// }

// for(int i = 0; i < n-1; i++){
//     for(int j = 0; j < n-i-1; j++){
//         if(arr[j] > arr[j + 1]){
//             swap(arr[j], arr[j + 1]);
//         }
//     }
// }

// for(int i = 1; i<n; i++){
//     int key = arr[i];
//     int j = i - 1;

//     while(j >= 0 && arr[j] > key){
//         arr[j + 1] = arr[j];
//         j--;
//     }
//     arr[j + 1] = key;
// }

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int value;
//     Node *next;

//     Node(int d)
//     {
//         this->value = d;
//         this->next = NULL;
//     }
// };
// int main()
// {
//     Node *head = new Node(1);
//     Node *n2 = new Node(2);
//     Node *n3 = new Node(3);
//     Node *n4 = new Node(4);
//     Node *n5 = new Node(5);

//     head->next = n2;
//     n2->next = n3;
//     n3->next = n4;
//     n4->next = n5;

// Node *temp = new Node(28);
// temp->next = head;
// head = temp;
// Node *temp = head;
// Node *add = new Node(28);

// while(temp->next != NULL){
//     temp = temp->next;
// }

// temp->next = add;

// int position;
// cin>>position;

// int count = 0;
// while(count < position - 1){
//     temp = temp->next;
//     count++;
// }

// add->next = temp->next;
// temp->next = add;

// temp = temp->next;
// head = temp;

//    Node* dummy = new Node(0);
//    dummy->next = temp;

//    while(temp->next != NULL){
//     temp = temp->next;
//     dummy = dummy->next;
//    }

//    dummy->next = NULL;

// int count = 0;
// int position;
// cin>>position;

// if(position == 1){
//     head = head->next;
//     delete temp;
// }
// while(count < position - 1){
//     temp = temp->next;
//     dummy = dummy->next;
//     count++;
// }

// dummy->next = temp->next;
// temp->next = NULL;
// delete temp;

//     while (head != NULL)
//     {
//         cout << head->value << " ";
//         head = head->next;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int value;
//     Node *next;
//     Node *prev;

//     Node(int d)
//     {
//         this->value = d;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };
// int main()
// {
//     Node *head = new Node(1);
//     Node *n1 = new Node(2);
//     Node *n2 = new Node(3);
//     Node *n3 = new Node(4);

//     head->next = n1;

//     n1->next = n2;
//     n1->prev = head;

//     n2->next = n3;
//     n2->prev = n1;

//     n3->prev = n2;

// Node *dummy = new Node(28);

// int position;
// int count = 1;

// cin>>position;

// if(position == 1){
//     dummy->next = temp;
//     temp->prev = dummy;
//     head = dummy;
// }else{

//     while(count < position - 1){
//         temp = temp->next;
//         count++;
//     }

//     dummy->next = temp->next;
//     temp->next = dummy;
//     dummy->prev = temp;
// }

// Node *dummy = new Node(0);
// dummy->next = temp->next;
// head = temp->next;
// delete temp;

//     Node *dummy = new Node(0);
//     dummy->next = head;
//     head->prev = dummy;
//     // while(temp->next != NULL){
//     //     temp = temp->next;
//     //     dummy = dummy->next;
//     // }

//     // dummy->next = temp->next;
//     // delete temp;

//     int position;
//     cin >> position;
//     int count = 0;
//     Node *temp = head;

//     if(position == 1){
//         temp = temp->next;
//         head = temp;
//     }else{

//         while (count < position - 1)
//         {
//             temp = temp->next;
//             dummy = dummy->next;
//             count++;
//         }

//         dummy->next = temp->next;
//         delete temp;

//     }
//     while (head != NULL)
//     {
//         cout << head->value << " ";
//         head = head->next;
//     }
//     return 0;
// }

// #include<iostream>

// using namespace std;
// class Node{
//     public:
//     int value;
//     Node *next;

//     Node(int d){
//         this->value = d;
//         this->next = NULL;
//     }
// };
// int main(){
//     Node *head1 = new Node(1);
//     Node *n1 = new Node(2);
//     Node *n2 = new Node(3);
//     Node *n3 = new Node(4);

//     head1->next = n1;
//     n1->next = n2;
//     n2->next = n3;

// int position;
// cin>>position;

// int count = 0;
// Node *dummy = new Node(0);
// dummy->next = head1;

// Node *temp = head1;
// if(position == 1){
//     dummy->next = temp->next;
//     head1 = temp->next;
//     delete temp;
// }else{

//     while(count < position - 1){
//         temp = temp->next;
//         dummy = dummy->next;
//         count++;
//     }

//     dummy->next = temp->next;
//     temp->next = NULL;
//     delete temp;
// }

// Node *prev = NULL;
// Node *curr = head1;
// Node *next = head1->next;

// while(curr != NULL){
//     curr->next = prev;
//     prev = curr;
//     curr = next;
//     if(next != NULL)
//     next = next->next;
// }

// head1 = prev;

// Node *prev = NULL;
// Node *curr = head1;
// Node *next = head1->next;

// while(curr != NULL){
//     curr->next = prev;
//     prev = curr;
//     curr = next;
//     if(next != NULL)
//     next = next->next;
// }

// head1 = prev;
// Node *newhead = head1;
// while(newhead != NULL){
//     cout<<newhead->value<<" ";
//     newhead = newhead->next;
// }

// Node *head2 = new Node(5);
// Node *n4 = new Node(6);
// Node *n5 = new Node(7);
// Node *n6 = new Node(8);

// head2->next = n4;
// n4->next = n5;
// n5->next = n6;

// int odd1 = 0;
// int odd2 = 0;

// Node *temp1 = head1;
// while(temp1 != NULL){
//     if(temp1->value % 2 != 0){
//         odd1++;
//     }
//     temp1 = temp1->next;
// }

// Node *temp2 = head2;
// while(temp2 != NULL){
//     if(temp2->value % 2 != 0){
//         odd2++;
//     }
//     temp2 = temp2->next;
// }

// cout<<" No. of Odd elements in list 1 are: "<<odd1<<endl;
// cout<<" No. of Odd elements in list 2 are: "<<odd2<<endl;

// int n = 5;
// int arr[5] = {1,2,3,4,5};
// int start = 0;
// int end = n-1;

// while(start < end){
//     swap(arr[start++], arr[end--]);
// }

// for(int i = 0; i<n ;i++){
//     cout<<arr[i]<<" ";
// }

//     return 0;
// }

//? VECTOR

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int n = 5;
//     vector<int> v(n, 0);
//     for(int n: v){
//         cout<<n<<" ";
//     }
//     cout<<endl;
//     cout<<v.size()<<endl;

//     v.resize(10);
//     for(int n: v){
//         cout<<n<<" ";
//     }
//     cout<<endl;

//     string s = "he is the GOAT";
//     cout<<s<<endl;

//     cout<<s.append(" CR7");
//     cout<<endl;
//     cout<<s.substr(3, s.size());
//     cout<<endl;

//     string a = "12345";
//     cout<<stoi(a)<<endl;
//     return 0;
// }

//! QUEUE / PRIORITY QUEUE

// #include <bits/stdc++.h>
// #include <queue>
// using namespace std;

// int main()
// {
//     queue<int> q;
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.push(4);
//     q.push(5);

//     // cout<<q.front()<<endl;
//     // q.pop();
//     // cout<<q.front()<<endl;
//     // cout<<q.size()<<endl;

//     priority_queue<int, vector<int>, greater<int>> pq;
//     priority_queue<int> qp;
//     pq.push(1);

//     pq.push(2);
//     pq.push(3);

//     qp.emplace(1);
//     qp.emplace(2);
//     qp.emplace(3);
//     while (!pq.empty() && !qp.empty())
//     {
//         cout << pq.top() << endl;
//         cout << qp.top() << endl;
//         pq.pop();
//         qp.pop();
//     }

//     //! Priority queue uses a stack to maintain elements in a descending order in general and this is called a max heap. But if you use the min heap then you reverse the order and the elements are stored in ascending order.

//     return 0;
// }



//! MAP
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     unordered_map<int,int> mp;
//     vector<int> v = {1,2,3,4,5,2,4,6,8,9,0,8,6,3,2,2,4,5,7,9,0,7,4,3,1,3,5,7,8,9,6,5,3,3,2,4,5,6,8};
//     for(int x: v){
//         mp[x]++;
//     }

//     for(auto x: mp){
//         cout<<x.first<<"-"<<x.second<<endl;
//     }
//     return 0;
// }


//! SET

#include<bits/stdc++.h>
using namespace std;

int main(){
    unordered_set<int> st;
    st.emplace(1);
    st.emplace(2);
    st.emplace(3);

    st.insert(11);
    st.insert(23);

    for(int n: st){
        cout<<n<<" ";
    }
    cout<<endl;
    cout<<"Size of the set is: "<<st.size()<<endl;

    
    return 0;
}