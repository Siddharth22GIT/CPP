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

//! SELECTION SORTING

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {5, 7, 3, 2, 4, 0, 1, 9};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int min;

//     for (int i = 0; i < n - 1; i++) {
//         min = i;
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[min]) {
//                 min = j;
//             }
//         }
//             swap(arr[i], arr[min]);
//     }
//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

//! INSERTION SORT

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {10, 8, 6, 4, 0};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < n; i++) {
//         int j = i;
//         while (j > 0 && arr[j-1] > arr[j]) {
//            swap(arr[j], arr[j-1]);
//            j--;
//         }
//     }
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

//! BINARY SEARCH

// #include<iostream>
// using namespace std;

// int BinarySearch(int arr[], int n, int key){
//     int start = 0;
//     int end = n-1;
//     int mid = start + (end-start)/2;

//     for(int i=0; i<n; i++){
//         if(arr[mid] == key){
//             return mid;
//         }
//         else if(arr[mid] < key){
//             start = mid + 1;
//         }
//         else{
//             end = mid - 1;
//         }
//         mid = start + (end-start)/2;
//     }
//     return -1;
// }

//! BUBBLE SORT

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 5;
//     int arr[n] = {5, 4, 3, 2, 1};

//     for (int i = n - 1; i >= 0; i--)
//     {
//         for (int j = 0; j <= i - 1; j++)
//         {
//             if (arr[j] > arr[j + 1])
//                 swap(arr[j], arr[j + 1]);
//         }
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

//! Optimized bubble sort

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 5;
//     int arr[n] = {1, 2, 3, 4, 5};

//     for (int i = n - 1; i >= 0; i--)
//     {
//         int swaps = 0;
//         for (int j = 0; j <= i - 1; j++)
//         {
//             if (arr[j] > arr[j + 1])
//             {
//                 swap(arr[j], arr[j + 1]);
//                 swaps++;
//             }
//         }
//         if(swaps == 0) break;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

//! ROTATING AN ARRAY

//! Linked list - A linear data structure whose elements(Nodes) are connected via pointers.
//? POINTERS

// #include<iostream>
// using namespace std;

// int main(){
//     int x = 20;
//     int *ptr = &x;

//     cout<<"Address: "<<ptr<<endl;
//     cout<<"Value: "<<*ptr<<endl;

//     *ptr = 50;
//     cout<<"Changed Value: "<<*ptr<<endl;
//     return 0;
// }

//! Static and dynamic allocation of memory

// #include<iostream>
// using namespace std;

// int main(){

// //? Static
//     int a;
//     a = 10;
//     cout<<a<<endl;

// //? Dynamic
//     int *ptr = new int;
//     *ptr = 30;
//     cout<<*ptr<<endl;
//     return 0;

// //? Static array
// int arr[10];

// //? Dynamic array
// int n;
// cin>>n;
// int *ptr = new int[n];
// }

//! NODE

// #include<iostream>
// using namespace std;

// struct Node{
//     int value;
//     Node *next;
// };
// int main(){
//     Node node1;
//     Node node2;
//     node1.next = &node2;
//     cout<<node1.next<<endl;
//     return 0;
// }

//! NODE TRAVERSAL

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int val;
//     Node *next;

//     void lltraversal(Node *head){
//     while(head != nullptr){
//         cout<<head->val<<" ";
//         head = head->next;
//     }
// }
// };
// int main()
// {
//     Node n1;
//     Node n2;
//     Node n3;

//     Node *head = new Node;
//     Node *second = new Node;
//     Node *tail = new Node;

//     head = &n1;
//     second = &n2;
//     tail = &n3;

//     head->val = 20;
//     second->val = 30;
//     tail->val = 40;

//     head->next = second;
//     second->next = tail;
//     tail->next = NULL;

//     head->lltraversal(head);
// }

//! DYNAMIC ALLOCATION OF LL

// #include<iostream>
// using namespace std;

// class Node{
//     public:
//     int val;
//     Node *next;
// };

// int main(){
// Node *head = new Node;
// Node *tail = new Node;

// head = tail = nullptr;

// for(int i = 0; i<5; i++){
//     Node *node = new Node;
//     cin>>node->val;

//     if(head == nullptr){
//         head = tail = node;
//     }
//     else{
//         tail->next = node;
//         tail = tail->next;
//     }
// }
// for(int i = 0; i<5;i++){
//     cout<<head->val<<" ";
//     head = head->next;
// }

// return 0;

//? OR SECOND SOLUTION

//     Node *head = new Node;
//     Node *tail = head;

//     for(int i = 0; i<5; i++){
//         cin>>tail->val;
//         tail->next = new Node();
//         tail = tail->next;
//     }
//     while(head->next != nullptr){
//         cout<<head->val<<" ";
//         head = head->next;
//     }
// return 0;

// }

//! Classic Algorithm - Hare and tortoise algorithm
//? How to detect a cycle in linked list

// #include <iostream>
// using namespace std;
// class Node
// {
//     int data;
//     Node *next;
//     bool isCycle(Node *head)
//     {
//         Node *hare = head;
//         Node *tortoise = head;

//         while (hare != nullptr && hare->next != nullptr)
//         {
//             hare = hare->next->next;
//             tortoise = tortoise->next;
//             if (hare == tortoise)
//                 return true;
//         }
//         return false;
//     }
// };
// int main()
// {
//     Node *head = new Node();
//     Node *second = new Node();
//     Node *tail = new Node();

//     return 0;
// }

//! Inserting a node in middle of the linked list

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int data;
//     Node *next;
// };
// void insertAtMiddle(Node *head, Node *target, int value)
// {
//     Node *newNode = new Node;
//     newNode->data = value;
//     newNode->next = target->next;
//     target->next = newNode;
// }

// int main()
// {
//     Node *head = new Node();
//     Node *second = new Node();
//     Node *tail = new Node();

//     head->data = 10;
//     second->data = 20;
//     tail->data = 40;

//     head->next = second;
//     second->next = tail;
//     tail->next = NULL;

//     insertAtMiddle(head, second, 30);
//     for (int i = 0; i < 5; i++)
//     {
//         cout << head->data << " ";
//         head = head->next;
//     }
//     return 0;
// }

//! Deletion from the beginning;

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int value;
//     Node *next;
// };

// Node *deletefrombeginning(Node *head)
// {
//     Node *temp = head->next;
//     head->next = NULL;
//     delete head;
//     return temp;
// }

// int main()
// {
//     Node *head = new Node();
//     Node *second = new Node();
//     Node *tail = new Node();

//     head->value = 10;
//     second->value = 20;
//     tail->value = 40;

//     head->next = second;
//     second->next = tail;
//     tail->next = NULL;

//     deletefrombeginning(head);

//     for (int i = 0; i < 5; i++)
//     {
//         cout << head->value << " ";
//         head = head->next;
//     }
//     return 0;
// }

//! Deletion at the end

// #include <iostream>
// using namespace std;
// class Node
// {
// public:
//     int value;
//     Node *next;
// };
// Node *deletefromend(Node *head){
//     if(head == NULL) return NULL;
//     if(head->next == NULL){
//         delete head;
//         return NULL;
//     }
//     Node *dummy = new Node;
//     Node *temp = head;
//     dummy->next = head;

//     while(temp->next != NULL){
//         temp = temp->next;
//         dummy = dummy->next;
//     }
//     dummy->next = nullptr;
//     delete temp;
//     return head;
// }

// int main()
// {
//     Node *head = new Node;
//     Node *second = new Node;
//     Node *tail = new Node;

//     head->next = second;
//     second->next = tail;
//     tail->next = NULL;

//     head->value = 10;
//     second->value = 20;
//     tail->value = 30;

//     for(int i = 0; i<3; i++){
//         cout<<head->value<<endl;
//         head = head->next;
//     }
//     deletefromend(head);

//     for(int i = 0; i<3; i++){
//         cout<<head->value<<endl;
//         head = head->next;
//     }
//     return 0;
// }

//! Deletion of a target value node

// #include<iostream>
// using namespace std;
// class Node{
//   public:
//     int value;
//     Node *next;

//     Node(int d){
//         this->value = d;
//     }
// };

//  void deleteNode(Node *&head, int position){
//     if(position == 1){
//         Node *temp = head;
//         head = head->next;
//         temp->next = NULL;
//         delete temp;
//     }
//     else{
//         Node *current = head;
//         Node *prev = NULL;

//         int count = 1;
//         while(count < position){
//             prev = current;
//             current = current->next;
//             count++;
//         }
//         if(current->next == NULL){
//             prev->next = current->next;
//             delete current;
//         }else{
//             prev->next = current->next;
//             current->next = NULL;
//             delete current;
//         }
//     }
// }
// void Print(Node * head){
//     while(head->next != NULL){
//         cout<<head->value<<" ";
//         head = head->next;
//     }
//     cout<<endl;
// }
// int main(){
//     Node *head = new Node(10);
//     Node *node2 = new Node(20);
//     Node *node3 = new Node(30);
//     Node *node4 = new Node(40);
//     Node *tail = new Node(50);

//     head->next = node2;
//     node2->next = node3;
//     node3->next = node4;
//     node4->next = tail;
//     tail->next = NULL;

//     Print(head);
//     deleteNode(head, 2);
//     Print(head);
//     return 0;
// }

//? When we dont have the head

//  #include<iostream>
// using namespace std;
// class Node{
//   public:
//     int value;
//     Node *next;

//     Node(int d){
//         this->value = d;
//     }
// };

// void deleteNode(Node * target){
//     Node *temp = new Node(30);
//     target->next = temp->next;
//     target->value = temp->value;
//     temp->next = NULL;
//     delete temp;
// }

//! Reversing a linked list

// #include <iostream>
// using namespace std;

// class Node {
// public:
//     int value;
//     Node* next;

//     Node(int d) {
//         this->value = d;
//         this->next = NULL;
//     }
// };
//! Function to reverse the list and return new head
// Node* rev(Node* head) {
//     Node* prev = NULL;
//     Node* current = head;
//     Node* next = NULL;

//     while (current != NULL) {
//         next = current->next;   // store next
//         current->next = prev;   // reverse link
//         prev = current;         // move prev forward
//         current = next;         // move current forward
//     }
//     return prev;  // new head
// }

//! Function to print the list
// void printList(Node* head) {
//     Node* temp = head;
//     while (temp != NULL) {
//         cout << temp->value << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// int main() {
//     Node* head = new Node(10);
//     Node* node2 = new Node(20);
//     Node* node3 = new Node(30);
//     Node* tail = new Node(40);

//     head->next = node2;
//     node2->next = node3;
//     node3->next = tail;
//     tail->next = NULL;

//     cout << "Original list: ";
//     printList(head);

//     head = rev(head);  // update head with new head

//     cout << "Reversed list: ";
//     printList(head);

//     return 0;
// }

//! DOUBLY LINKED LIST

// #include<iostream>
// using namespace std;
// class Node{
//    public:
//     int data;
//     Node *next;
//     Node *prev;
// Node(int d){
//     this->data = d;
//     next = NULL;
//     prev = NULL;
// }
// };
// int main(){

//     return 0;
// }

//! STACK AND QUEUE

// #include<iostream>
// #include<stack>
// using namespace std;

// class Stack{
//     int top;
//     int arr[100];
// public:
//     //? Constructor
//     Stack(){
//         top = -1;
//     }

//     //? Push method
//     void push(int x){
//         if(top == 4){
//             cout<<"stack overflow ";
//             return;
//         }
//         top++;
//         arr[top] = x;
//     }

//     //? Pop method

//     void pop(){
//         if(top == -1){
//             cout<<"stack underflow ";
//             return;
//         }
//         top--;
//     }

//     //? Peek method
//     int peek(){
//         if(top == -1){
//             cout<<"stack is empty ";
//             return -1;
//         }
//         return arr[top];
//     }

//     //? Is-Empty
//     bool is_empty(){
//         if(top == -1){
//             return true;
//         }else{
//             return false;
//         }
//     }

//     //? Display the elements
//     void display(){
//         for(int i = 0; i<=top; i++){
//             cout<<arr[i]<<" ";
//         }
//         cout<<endl;
//     }
// };

// int main(){
// stack<int> st;
// st.push(1);
// st.push(2);
// cout<<st.top()<<endl; //! This is the Peek function in STL
// st.display();
// st.pop();
// st.display();
// cout<<st.top();
// st.pop();
// st.display();
// st.pop();
// if(st.is_empty()) cout<<"stack is empty";

//     return 0;
// }

//! Practise question

// #include<iostream>
// #include<stack>
// using namespace std;

// int main(){
//     stack<string> st;
//     st.push("(");
//     st.push("(");
//     st.push("(");
//     st.push(")");
//     st.push(")");
//     st.push(")");

//     return 0;
// }

//! Implementation of stack using linked list

// #include<iostream>
// #include<stack>
// using namespace std;
// class Node{
//     public:
//     int value;
//     Node *next;
//      Node(){
//         next = NULL;
//      }
//      Node(int d){
//         this->value = d;
//      }
// };

// class Stack{
//     public:
//     Node *top;
//     Stack(){
//        top = NULL;
//     }
//     void push(int d){
//        Node *newNode = new Node(d);
//        newNode->next = top;
//        top = newNode;
//     }

//     void pop(){
//      if(top == NULL) cout<<"Stack underflow";
//       Node *temp = top->next;
//       delete top;
//       top = temp;
//     }

//     int peek(){
//         if(top == NULL){
//             cout<<"Stack is empty";
//             return -1;
//         }
//         return top->value;
//     }

//     bool isEmpty(){
//         if(top == NULL) return true;
//         return false;
//     }
// };

// int main(){
//     //? If an array is palindrome or not
// int arr[5] = {1,2,3,2,1};
// stack<int> s;
// for(int i = 0; i<5; i++){
//     s.push(arr[i]);
// }

// for(int i = 0; i<5; i++){
//     if(arr[i] == s.top()) s.pop();
//     else return false;
// }

// return true;
// return 0;

//     //? Celebrity problem

// }

//! Question: Design a minimum stack - SYSTEM DESIGN QUESTION

// #include <iostream>
// #include <stack>
// using namespace std;

// class MinStack{
//     stack<int> mainStack, minStack;

//     public:
//     void push(int val){
//         mainStack.push(val);
//         if(minStack.empty() || val <= minStack.top())
//         minStack.push(val);
//     }

//     void pop(){
//         if(mainStack.top() == minStack.top())
//         minStack.pop();
//         mainStack.pop();
//     }

//     int top() {return mainStack.top();}
//     int getMin(){return minStack.top();}
// };

// int main() {

// }

//! Question: Next greater element

//! PRIORITY QUEUE

//? TRAVERSAL

// #include<iostream>
// #include<queue>
// using namespace std;

// int main(){
//     priority_queue<int> pq;
//     pq.push(1);
//     pq.push(2);
//     pq.push(3);
//     pq.push(4);
//     pq.push(5);

//     while(!pq.empty()){
//         cout<<pq.top()<<" ";
//         pq.pop();
//     }
//     return 0;
// }

//! QUESTION: Sort an array using priority queue
//? By default the order should be ascending

// #include<iostream>
// #include<queue>
// using namespace std;

// void sort_using_heap(vector<int> &arr, int n){
//     priority_queue<int, vector<int>, greater<int>> pq(arr.begin(), arr.end());
//     for(int i = 0; i<n; i++){
//         arr[i] = pq.top();
//         pq.pop();
//     }
// }

// int main(){
//     vector<int> arr = {5,6,2,3,9,8};
//     cout<<"Original Array: ";
//     for(int i = 0; i<6; i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// priority_queue<int, vector<int>, greater<int>> pq(arr.begin(), arr.end());

//     cout<<"Sorted Array: ";
//     sort_using_heap(arr, 6);
//     for(int i = 0; i<6; i++){
//         cout<<arr[i]<<" ";
//     }

//     return 0;
// }

//! K-Largest elements in the array
//? BRUTE FORCE WAY: Sort the array and print the last 3 elements- TC: O(NlogN)
//? Optimal way is to use a min heap and not max heap

// #include<iostream>
// #include<queue>
// using namespace std;

// vector<int> k_largest_elements(vector<int> nums, int k){
//     int n = nums.size();
//     vector<int> ans(k);

//     priority_queue<int, vector<int>, greater<int>> nums(ans.begin(), ans.begin()+k);

// }

// int main(){
//     vector<int> arr = {5,1,3,8,2,7,6};
//     int k = 3;

//     return 0;
// }

//! BRUTE FORCE WAY TO SOLVE TO FIND THE KTH LARGEST ELEMENT

// #include<iostream>
// #include<algorithm>
// using namespace std;

// int main(){
//     int n = 5;
//     int arr[n] = {5,6,2,3,9};
//     int k = 3;
// sort(arr, arr+n);

//     //? USING BUBBLE SORT
//     for(int i = 0; i<n-1; i++){
//         for(int j = 0; j<n-i-1; j++){
//             if(arr[j] > arr[j + 1]){
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }

//     cout<<arr[n-k];
//     return 0;
// }

//! USING MAX HEAP

// #include<iostream>
// #include<queue>
// using namespace std;

// int main(){
// vector<int> arr = {5,6,2,3,9};
// priority_queue<int> pq(arr.begin(), arr.end());
// int k = 3;

// for(int i = 0; i<k-1; i++){
//     pq.pop();
// }

// cout<<pq.top();
//     return 0;
// }

//! USING MIN HEAP

// #include<iostream>
// #include<queue>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> arr = {5,6,2,3,9};
//     size_t n = arr.size();
//     int k = 3;
//     priority_queue<int, vector<int>, greater<int>> pq{arr.begin(), arr.begin()+k};

//     for(int i = k; i<n; i++){
//         if(pq.top() < arr[i]){
//             pq.pop();
//             pq.push(arr[i]);
//         }
//     }
//     cout<<pq.top();
//     return 0;
// }

//! DEQUEUE

// #include<iostream>
// #include<queue>
// using namespace std;

// int main(){
//     deque<int> dq;
//     dq.push_front(2);
//     dq.push_back(3);
//     dq.push_back(4);
//     dq.push_front(1);
//     dq.push_back(5);

//     for(int i = 0; i<5; i++){
//         cout<<dq.front()<<" ";
//         dq.pop_front();
//     }
//     cout<<endl;
//     for(int i = 0; i<5; i++){
//         cout<<dq.back()<<" ";
//         dq.pop_back();
//     }
//     cout<<endl;

//     cout<<dq.empty()<<endl;
//     cout<<dq.size();

//     return 0;
// }

//! INFIX, PREFIX, POSTFIX

// #include <iostream>
// #include <stack>
// #include <cctype>
// using namespace std;

// int evaluate(int x, int y, char op){
//     if(op == '+') return x + y;
//     if(op == '-') return x - y;
//     if(op == '*') return x * y;
//     if(op == '/') return x / y;
//     return 0;
// }

// int main(){
//     string s = "*6+25";
//     stack<int> st;

//     for(int i = s.size()-1; i >= 0; --i){
//         if (isdigit(s[i])) {
//             st.push(s[i] - '0');
//         } else {
//             int a = st.top(); st.pop();
//             int b = st.top(); st.pop();
//             st.push(evaluate(a, b, s[i]));
//         }
//     }

//     cout << "Result: " << st.top() << endl;
//     return 0;
// }



//! R E C U R S I O N
//! Question find the sum of first n natural nos

// #include<iostream>
// using namespace std;

// int sum(int n){
//     if(n == 1){
//         return 1;
//     }
//     return n + sum(n-1);
// }
// int main(){
//     int n = 5;
//     cout<<sum(5);
//     return 0;
// }



//! To check if an array is sorted or not

// #include <iostream>
// #include <vector>
// using namespace std;

// bool checkSort(vector<int> arr, int i)
// {
//     if (i == arr.size() - 1)
//         return true;
//     else if (arr[i] > arr[i + 1])
//         return false;
//     return checkSort(arr, i + 1);
// }
// int main()
// {
//     vector<int> arr = {1, 2, 3, 4, 5};
//     if (checkSort(arr, 0))
//         cout << "Sorted";
//     else
//         cout << "Unsorted";
//     return 0;
// }



//! Merging of two sorted arrats

// #include<iostream>
// #include<vector>
// using namespace std;

// void merge(vector<int>& v, int start, int end){
//     vector<int> temp;
//     int mid = (start + end)/2;
//     int i = start;
//     int j = mid + 1;

//     while(i <= mid && j <= end){
//         if(v[i] < v[j]){
//             temp.push_back(v[i]);
//             i++;
//         }else{
//             temp.push_back(v[j]);
//             j++;
//         }
//     }

//     while(i <= mid){
//         temp.push_back(v[i]);
//         i++;
//     }
//     while(j <= end){
//         temp.push_back(v[j]);
//         j++;
//     }
//     int k = start;
//     for(int i = 0; i<= temp.size(); i++){
//         v[k] = temp[i];
//         k++;
//     }
// }
// int main(){
//     vector<int> v = {1,5,9,12,2,3,4,6};
//     merge(v, 0, v.size() - 1);
    
//     for(int num: v){
//         cout<<num<<" ";
//     }
//     return 0;
// }


//! Merge Sort

// #include<iostream>
// #include<vector>
// using namespace std;

// void merge(vector<int>& v, int start, int end){
//     vector<int> temp;
//     int mid = (start + end)/2;
//     int i = start;
//     int j = mid + 1;

//     while(i <= mid && j <= end){
//         if(v[i] < v[j]){
//             temp.push_back(v[i]);
//             i++;
//         }else{
//             temp.push_back(v[j]);
//             j++;
//         }
//     }

//     while(i <= mid){
//         temp.push_back(v[i]);
//         i++;
//     }
//     while(j <= end){
//         temp.push_back(v[j]);
//         j++;
//     }
//     int k = start;
//     for(int i = 0; i< temp.size(); i++){
//         v[k] = temp[i];
//         k++;
//     }
// }

// void mergeSort(vector<int> &v, int s, int e){
//     if(s == e){
//         return ;
//     }
//     else{
//         int mid = (s + e)/2;
//         mergeSort(v,s,mid);
//         mergeSort(v,mid+1,e);

//         merge(v, s, e);
//     }
// }
// int main(){
//     vector<int> v = {5,3,9,2,4,8};
//     mergeSort(v, 0, v.size() - 1);
    
//     for(int num: v){
//         cout<<num<< " ";
//     }
//     return 0;
// }



//! B I N A R Y   T R E E

// #include<iostream>
// using namespace std;

// struct Node{
//     int val;
//     Node * left;
//     Node * right;

//     Node(int d){
//         this->val = d;
//     }
// };

// int main(){
//     Node *root = new Node(1);                    
//     Node *leftchild = new Node(2);                    
//     Node *rightchild = new Node(3);       
    
//     root->left = leftchild;
//     root->right = rightchild;

//     return 0;
// }



//! Traversal of Binary Tree

// #include<iostream>
// #include<queue>
// using namespace std;
// class Node{
//     int val;
//     Node *left;
//     Node *right;
// public:
//     void bfs(Node* root){
//     queue<Node*> q;
//     q.push(root);
//     while(!q.empty()){
        
//     }
// }
// };

// int main(){
                        
//     return 0;
// }



//! TOWER OF HANOI

// #include<iostream>
// using namespace std;

// void toh(int n, char source, char target, char helper){
//     if(n == 0) return;
//     toh(n - 1, source, helper, target);
//     cout<<"Move disk "<<n<<" from "<<source<<" to "<<target<<endl;
//     toh(n - 1, helper, target, source);
// }
// int main(){
//     toh(3, 'A', 'C', 'B');                    
//     return 0;
// }


//! GRAPHS

// #include <iostream>
// #include <vector>
// #include <queue>
// using namespace std;

// void bfs(vector<vector<int>>& graph, int start) {
//     int n = graph.size();
//     vector<bool> visited(n, false);
//     queue<int> q;

//     visited[start] = true;
//     q.push(start);

//     while (!q.empty()) {
//         int node = q.front();
//         q.pop();
//         cout << node << " ";

//         for (int neighbor : graph[node]) {
//             if (!visited[neighbor]) {
//                 visited[neighbor] = true;
//                 q.push(neighbor);
//             }
//         }
//     }
// }

// int main() {
//     // Example graph: adjacency list
//     // 0 -> 1, 2
//     // 1 -> 0, 3, 4
//     // 2 -> 0, 4
//     // 3 -> 1, 5
//     // 4 -> 1, 2, 5
//     // 5 -> 3, 4
//     vector<vector<int>> graph = {
//         {1, 2},     // 0
//         {0, 3, 4},  // 1
//         {0, 4},     // 2
//         {1, 5},     // 3
//         {1, 2, 5},  // 4
//         {3, 4}      // 5
//     };
//     cout << "BFS traversal starting from node 0: ";
//     bfs(graph, 0);
//     cout << endl;
//     return 0;
// }


//! DIJKSTRA ALGORITHM

// #include<bits/stdc++.h>
// using namespace std;

// void dijkstra(int src, vector<vector<pair<int, int>>>& adj, int V){
//     vector<int> dist(V, INT_MAX);
//     priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int, int>>> pq;

//     dist[src] = 0;
//     pq.push({0,src});

//     while(!pq.empty()){
//         int currDist = pq.top().first;
//         int node = pq.top().second;
//         pq.pop();

//         if(currDist > dist[node])
//         continue;

//         for(auto edge: adj[node]){
//             int neighbour = edge.first;
//             int weight = edge.second;

//             if(dist[node] + weight < dist[neighbour]){
//                 dist[neighbour] = dist[node] + weight;
//                 pq.push({dist[neighbour], neighbour});
//             }
//         }
//     }

//     for(int i = 0; i < V; i++){
//         cout<<"Distance from "<<src<<" to "<<i<<" = ";
//         if(dist[i] == INT_MAX)
//         cout<<"INF"<<endl;
//         else
//         cout<<dist[i]<<endl;
//     }
// }
// int main(){
//     int V = 5;
//     vector<vector<pair<int,int>>> adj(V);
    
//     adj[0].push_back({1,2});
//     adj[1].push_back({0,2});

//     adj[0].push_back({2,4});
//     adj[2].push_back({0,4});

//     adj[1].push_back({2,1});
//     adj[2].push_back({1,1});

//     adj[1].push_back({3,7});
//     adj[3].push_back({1,7});

//     adj[2].push_back({4,2});
//     adj[4].push_back({2,4});


//     return 0;
// }


//! BELLMAN FORD ALGORITHM (for negative weights present in the graph)

// #include<bits/stdc++.h>
// using namespace std;

// void bellmanford(int V, vector<Edge>& edges, int src){
//     vector<int> dist(V, INT_MAX);
//     dist[src] = 0;

//     for(int i = 1; i<= V - 1; i++){
//         for(auto &e: edges){
//             if(dist[e.u] != INT_MAX && dist[e.u] + e.wt < dist[e.v]){
//                 dist[e.v] = dist[e.u] + e.wt;
//             }
//         }
//     }

//     //? Check for negative cycle
//     for(auto &e: edges){
//         if(dist[e.u] != INT_MAX && dist[e.u] + e.wt < dist[e.v]){

//         }
//     }
// }
// int main(){
                        
//     return 0;
// }



//! FLOYD WARSHALL ALGORITHM 
//? To find the shortest distance


// #include<bits/stdc++.h>
// using namespace std;

// const int INF = INT_MAX;
// void floyd_warshall(vector<vector<int>> &dist, int V){
//     for(int k = 0; k < V; k++){
//         for(int i = 0; i < V; i++){
//             for(int j = 0; j < V; j++){
//                 if(dist[i][k] != INF && dist[k][j] != INF && dist[i][k] + dist[k][j] < dist[i][j])
//                 dist[i][j] = dist[i][k] + dist[k][j];
//             }
//         }
//     }
//     for(int i = 0; i<V; i++){
//         for(int j = 0; j < V; j++){
//             if(dist[i][j] == INF) cout<<"Dist from "<<i<<" to "<<j<<" is INF";
//             else cout<<"Dist from "<<i<<" to "<<j<<" is "<<dist[i][j];
//             cout<<endl;
//         }
//     }
// }
// int main(){
//     int V = 5;
//     vector<vector<pair<int, int>>> adj(V);
    
//     adj[0].push_back({1,2});
//     adj[1].push_back({0,2});

//     adj[0].push_back({2,4});
//     adj[2].push_back({0,4});

//     adj[1].push_back({2,1});
//     adj[2].push_back({1,1});

//     adj[1].push_back({3,7});
//     adj[3].push_back({1,7});

//     adj[2].push_back({4,3});
//     adj[4].push_back({2,3});

//     vector<vector<int>> dist(V, vector<int>(V, INF));

//     for(int i = 0; i<V; i++){
//         dist[i][i] = 0;
//     }
//     for(int i = 0; i<V; i++){
//         for(auto nbr: adj[i]){
//             dist[i][nbr.first] = nbr.second;
//         }
//     }

//     floyd_warshall(dist, V);
//     return 0;
// }


// //! JUMP GAME

// class Solution{
//     public:
//     bool canJump(vector<int>& nums){
//         int maxReach = 0;
//         for(int i = 0; i<nums.size(); i++){
//             if(maxReach > i) return false;
//             maxReach = max(maxReach, i + nums[i]);
//         }
//         return true;
//     }
// };


//! HOUSE ROBBER
// int maxProfit(int ind, vector<int>& nums, vector<int>& dp){
//     int n = nums.size();
//     if(ind >= n) return 0;
//     if(dp[ind] != -1) return dp[ind];
//     int rob = nums[ind] + maxProfit(ind+2, nums, dp);
//     int skip = maxProfit(ind+1, nums, dp);
//     return dp[ind] = max(rob, skip);
// }

//! GRAPHS
//? Taking input and storing of an undirected graph

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int n, m;
//     cin>>n>>m;

//     int adj[n+1][m+1];
//     for(int i = 0; i<m; i++){
//         int u, v;
//         cin>>u>>v; 
//         adj[u][v] = 1;
//         adj[v][u] = 1;
//     }  
//     return 0;
// }


//! CP
//! Job Sequencing



// #include <bits/stdc++.h>
// using namespace std;

// struct Job {
//     int id, deadline, profit;
// };

// bool cmp(Job a, Job b) {
//     return a.profit > b.profit;
// }

// int main() {
//     vector<Job> jobs = {
//         {1, 2, 100},
//         {2, 1, 19},
//         {3, 2, 27},
//         {4, 1, 25},
//         {5, 3, 15}
//     };

//     sort(jobs.begin(), jobs.end(), cmp);

//     int n = jobs.size();
//     int maxDeadline = 0;

//     for (auto j : jobs)
//         maxDeadline = max(maxDeadline, j.deadline);

//     vector<int> slot(maxDeadline + 1, -1);

//     int count = 0, profit = 0;

//     for (auto j : jobs) {
//         for (int t = j.deadline; t >= 1; t--) {
//             if (slot[t] == -1) {
//                 slot[t] = j.id;
//                 count++;
//                 profit += j.profit;
//                 break;
//             }
//         }
//     }

//     cout << count << " " << profit;
// }



//! Minimum product subset of an array

// int minProduct(vector<int>& a) {
//     int n = a.size();

//     if (n == 1) return a[0];

//     long long prod = 1;
//     int neg = 0, zero = 0;
//     int maxNeg = INT_MIN;
//     int minPos = INT_MAX;

//     for (int x : a) {
//         if (x == 0) zero++;
//         if (x < 0) {
//             neg++;
//             maxNeg = max(maxNeg, x);
//         }
//         if (x > 0)
//             minPos = min(minPos, x);
//     }

//     if (neg == 0) {
//         if (zero > 0) return 0;
//         return minPos;
//     }

//     for (int x : a) {
//         if (neg % 2 == 0 && x == maxNeg) {
//             maxNeg = INT_MIN;
//             continue;
//         }

//         prod *= x;
//     }

//     return prod;
// }


//! maximum product subset of an array

// long long maxProduct(vector<int>& a) {
//     int n = a.size();

//     if (n == 1) return a[0];

//     sort(a.begin(), a.end());

//     int neg = 0;
//     int zero = 0;
//     int lastNeg = -1;

//     long long prod = 1;

//     for (int x : a) {
//         if (x < 0) {
//             neg++;
//             lastNeg = x;
//         }
//         if (x == 0) zero++;
//         if (x != 0)
//             prod *= x;
//     }

//     if (neg == 0) {
//         if (zero > 0) return 0;
//         return a[0];
//     }

//     if (neg % 2 != 0) {
//         prod /= lastNeg;
//     }

//     return prod;
// }


//! Minimum sum of product of two arrays

// long long minSum(vector<int>& a, vector<int>& b) {
//     sort(a.begin(), a.end());
//     sort(b.begin(), b.end(), greater<int>());

//     long long ans = 0;

//     for (int i = 0; i < a.size(); i++) {
//         ans += 1LL * a[i] * b[i];
//     }

//     return ans;
// }



//! BIN PACKING

// int binPacking(vector<int>& a, int capacity) {
//     sort(a.rbegin(), a.rend());

//     vector<int> bins;

//     for (int x : a) {
//         bool placed = false;

//         for (int i = 0; i < bins.size(); i++) {
//             if (bins[i] + x <= capacity) {
//                 bins[i] += x;
//                 placed = true;
//                 break;
//             }
//         }

//         if (!placed)
//             bins.push_back(x);
//     }

//     return bins.size();
// }



//! ACTIVITY SELECTION PROBLEM


// #include <bits/stdc++.h>
// using namespace std;

// int activitySelection(vector<int>& start, vector<int>& finish) {
//     int n = start.size();
//     vector<pair<int,int>> activities;

//     for (int i = 0; i < n; i++) {
//         activities.push_back({finish[i], start[i]});
//     }

//     sort(activities.begin(), activities.end());

//     int count = 0;
//     int lastFinish = INT_MIN;

//     for (auto [end, begin] : activities) {
//         if (begin >= lastFinish) {
//             count++;
//             lastFinish = end;
//         }
//     }

//     return count;
// }



//! FRACTIONAL KNAPSACK 


// #include <bits/stdc++.h>
// using namespace std;

// struct Item {
//     int value, weight;
// };

// bool cmp(Item a, Item b) {
//     return (double)a.value / a.weight > (double)b.value / b.weight;
// }

// double fractionalKnapsack(int W, vector<Item>& items) {

//     sort(items.begin(), items.end(), cmp);

//     double ans = 0;

//     for (auto item : items) {

//         if (W >= item.weight) {
//             ans += item.value;
//             W -= item.weight;
//         }
//         else {
//             ans += (double)item.value * W / item.weight;
//             break;
//         }
//     }

//     return ans;
// }



//! Connect N ropes with min cost


// int minCost(vector<int>& ropes) {

//     priority_queue<int, vector<int>, greater<int>> pq;

//     for (int x : ropes)
//         pq.push(x);

//     int cost = 0;

//     while (pq.size() > 1) {

//         int a = pq.top();
//         pq.pop();

//         int b = pq.top();
//         pq.pop();

//         int sum = a + b;

//         cost += sum;

//         pq.push(sum);
//     }

//     return cost;
// }



//! Coin change problem


// int coinChange(vector<int>& coins, int amount) {

//     sort(coins.rbegin(), coins.rend());

//     int count = 0;

//     for (int coin : coins) {

//         if (amount >= coin) {

//             count += amount / coin;
//             amount %= coin;
//         }
//     }

//     if (amount != 0)
//         return -1;

//     return count;
// }



//! Majority element


// int majorityElement(vector<int>& nums) {
//     int candidate = 0;
//     int count = 0;

//     for (int x : nums) {

//         if (count == 0)
//             candidate = x;

//         if (x == candidate)
//             count++;
//         else
//             count--;
//     }

//     return candidate;
// }



//! NAIVE PATTERN SEARCH

#include <bits/stdc++.h>
using namespace std;
void naiveSearch(string text, string pat) {
    int n = text.size();
    int m = pat.size();

    for(int i = 0; i <= n-m; i++) {
        int j;

        for(j = 0; j < m; j++) {
            if(text[i+j] != pat[j])
                break;
        }
        if(j == m)
            cout << "Found at index " << i << endl;
    }
}
int main() {
    string text = "ABABABC";
    string pat = "ABC";
    naiveSearch(text, pat);
}



//! KMP


vector<int> buildLPS(string pat) {
    int m = pat.size();

    vector<int> lps(m, 0);

    int len = 0;
    int i = 1;

    while(i < m) {
        if(pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if(len != 0) {
                len = lps[len-1];
            }
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

void KMPSearch(string text, string pat) {
    int n = text.size();
    int m = pat.size();

    vector<int> lps = buildLPS(pat);

    int i = 0, j = 0;

    while(i < n) {
        if(text[i] == pat[j]) {
            i++;
            j++;
        }

        if(j == m) {
            cout << "Found at " << i-j << endl;
            j = lps[j-1];
        }
        else if(i < n && text[i] != pat[j]) {
            if(j != 0)
                j = lps[j-1];
            else
                i++;
        }
    }
}




//! BINARY SEARCH 

#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target)
            return mid;

        else if (arr[mid] < target)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}

int main() {
    vector<int> arr = {2, 4, 6, 8, 10, 12};
    cout << binarySearch(arr, 10);
}



//! 2027 New year



//! JUMP SEARCH

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int jumpSearch(vector<int>& arr, int target) {
    int n = arr.size();
    int step = sqrt(n);
    int prev = 0;

    while (prev < n &&
           arr[min(step, n) - 1] < target) {

        prev = step;
        step += sqrt(n);

        if (prev >= n)
            return -1;
    }

    while (prev < min(step, n)) {
        if (arr[prev] == target)
            return prev;

        prev++;
    }

    return -1;
}

int main() {
    vector<int> arr = {1, 3, 5, 7, 9, 11, 13, 15, 17};
    cout << jumpSearch(arr, 11);
}