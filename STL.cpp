//! STL - Standard template library


//? QUEUE
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     queue<int> q; 
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.push(4);
//     q.push(5);

//     //! Printing elements of a queue
//     // while(! q.empty()){
//     //     cout<<q.front()<<" ";
//     //     q.pop();
//     // }

//     //! Fetching the front and back of a queue
//     // cout<<q.front()<<endl;
//     // cout<<q.back()<<endl;

//     //? Use of emplace- similar to push but more efficient
//     // q.emplace(3);

//     return 0;
// }



//? STACK

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     stack<int> st;
    
//     st.push(1);
//     st.push(2);
//     st.push(3);
//     st.push(4);
//     st.push(5);

//     //! Printing elements of a stack
//     // while(!st.empty()){
//     //     cout<<st.top()<<endl;
//     //     st.pop();
//     // }

//     // st.emplace(2);
//     // cout<<st.top()<<endl;
//     // st.pop();

//     // cout<<st.size()<<endl;

//     return 0;
// }



//? PRIORITY QUEUE (MAX-HEAP and MIN-HEAP)

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     //! MAX HEAP - Elements arranged in descending order.
//     // priority_queue<int> pq;

//     // pq.push(1);
//     // pq.push(8);
//     // pq.push(2);
//     // pq.push(4);
//     // pq.push(5);

//     // pq.emplace(6);

//     //! Printing elements of a priority queue
//     // while(!pq.empty()){
//     //     cout<<pq.top()<<endl;
//     //     pq.pop();
//     // }


//     //! MIN-HEAP - Elements arranges in ascending order.
//     // priority_queue<int, vector<int>, greater<int>> pq;
//     // pq.emplace(22);
//     // pq.emplace(131);
//     // pq.emplace(5);
//     // pq.emplace(99);
//     // pq.emplace(10);
    
//     // cout<<"Size: "<<pq.size()<<endl;

//     // while(!pq.empty()){
//     //     cout<<pq.top()<<endl;
//     //     pq.pop();
//     // }

//     // return 0;
// }



// //? SET/UNORDERED SET

// //! SET - stores unique elements in a sorted order all the operations usually take O(log N) time.

// //! UNORDERED SET - stores unique elements but in a random order, all the operations usually take O(1) time.


// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//     //? SET
//     // set<int> st;
//     // st.insert(1);
//     // st.insert(2);
//     // st.insert(6);
//     // st.insert(4);
//     // st.insert(5);
//     // st.emplace(3);

//     // cout<<st.size()<<endl;

//     //! Erase function
//     // st.erase(st.begin());


//     //! Printing all elements of a set
//     // for(auto it: st){
//     //     cout<<it<<" ";
//     // }

//     //! Clear function
//     // st.clear();
    

//     // //? UNORDERED SET
//     // unordered_set<int> st;
//     // st.emplace(2);
//     // st.emplace(1);
//     // st.emplace(4);
//     // st.emplace(3);
//     // st.insert(5);
    
//     // //! Printing all elements of an unordered map
//     // for(int x: st){
//     //     cout<<x<<" ";
//     // }

//     return 0;
// }



//? MAP/UNORDERED MAP

//! MAP - stores key value pairs with keys in sorted order
//! UNORDERED MAP - stores key value pairs in random order


// #include<bits/stdc++.h>
// using namespace std;

// int main(){
    
    //? MAP
    // map<int,int> mp;
    // mp.emplace(1,2);
    // mp.emplace(3,4);
    // mp.emplace(5,6);
    // mp.emplace(7,8);

    // //! Printing all keys of a map
    // for(auto x: mp){
    //     cout<<x.first<<endl;
    // }

    // //! Erasing all elements of a map
    // mp.erase(mp.begin(), mp.end());


//     //? UNORDERED MAP

//     unordered_map<int,int> mp;
//     mp.emplace(1,2);
//     mp.emplace(3,4);
//     mp.emplace(5,6);

//     //! Printing all keys
    // for(auto x: mp){
    //     cout<<x.first<<endl;
    // }

//     //! Erase function
//     mp.erase(mp.begin());

//     return 0;
// }



//? LIST
//! Similar to vector


// #include<bits/stdc++.h>
// using namespace std;

// int main(){
    
//     list<int> ls;
//     ls.push_back(1); 
//     ls.push_back(3); 
//     ls.push_back(2); 
//     ls.push_back(4); 
//     ls.push_back(5); 
//     ls.emplace_back(22);
//     ls.emplace_front(28);

//     for(int x: ls){
//         cout<<x<<" ";
//     }

//     ls.erase(ls.begin(), ls.end());
//     cout<<ls.size();
//     return 0;
// }



//? DEQUE
//! Again similar to vector and list

// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     deque<int> dq;
    
//     dq.push_back(1);
//     dq.push_front(9);
//     dq.push_back(4);
//     dq.push_back(2);
//     dq.push_back(3);
//     dq.push_back(5);
//     dq.emplace_back(22);
//     dq.emplace_front(28);

//     for(int x: dq){
//         cout<<x<<endl;
//     }

//     cout<<dq.size()<<endl;
//     cout<<dq.front()<<endl;
//     cout<<dq.back()<<endl;

//     while(!dq.empty()){
//         cout<<dq.front()<<" ";
//         dq.pop_front();
//     }

//     return 0;
// }