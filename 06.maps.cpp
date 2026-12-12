#include<bits/stdc++.h>
using namespace std;
//C++ STL MAPS
//map → Red-Black Tree → Sorted order → O(log n).
/*
A Map in C++ STL is an associative container that stores data in the form of key-value pairs, 
where each key is unique and is used to access its corresponding value.

map<int, string> mp;

mp[1] = "Ankit";
mp[2] = "Rahul";
mp[3] = "Aman";

1, 2, 3 are keys.
"Ankit", "Rahul", "Aman" are values.
Every key must be unique.
Keys are stored in sorted (ascending) order by default.

Important properties of Map
1. Stores data in key-value pairs.
2. Keys are unique.
3. Automatically maintains keys in sorted order.
4. Insertion, deletion and searching take O(log n) time.
5. Implemented using a Red-Black Tree (self-balancing BST).

Types of Maps in C++
Container	    Property
map	            Unique keys, sorted order
multimap	    Duplicate keys allowed, sorted order
unordered_map	Unique keys, no sorted order

maps ek pair ko store krte hain...


*/

void print(map<int,string>&m)
{
    cout<<m.size()<<endl;
    for(auto &pr:m)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }

}
int main()
{
    map<int,string>m;
    m[1]="abc";//O(log(n))
    m[5]="cdc";
    m[3]="acd";
    m.insert({4,"afg"});
    m[6];//O(log(n)) 6 value is inserted empty string will be printed
    //for<int,int> 6 0 will be printed
    



    /*
    
    4        5
    1 abc    1 abc
    3 acd    3 acd
    4 afg    4 afg
    5 cdc    5 cdc
             6    
    */

    /*

    map<int,string>::iterator it;
    for(it=m.begin();it!=m.end();it++)
    {
        cout<<(*it).first<<" "<<(*it).second<<endl;
    }

    1 abc
    3 acd
    4 afg
    5 cdc

    */

    /*

    for(auto &pr:m)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }
    //pr variable ek pair ho jayega jo map se aayega
    

    1 abc
    3 acd
    4 afg
    5 cdc

    */
   

    //**find and erase

    /*
    auto it=m.find(7);//it returns a iterator.//O(log(n))
    //if key=3 is not present in map it will return m.end()--last iterator ka agla iterator
    if(it==m.end())
    {
        cout<<"No value";

    }
    else
    {
        cout<<(*it).first<<" "<<(*it).second;
    }
    
    //3 acd -- m.end(3)
    //No value--m.end(7)

    */

    /*


    //m.erase(3);//O(log(n))
    //print(m);

    //4
    //1 abc
    //4 afg
    //5 cdc
    //6 

    

    auto it=m.find(7);
    //it- ek aisa iterator jo 5 ki value ko point kr rha hai
    //always check while using m.erase
    if(it!=m.end())
    m.erase(it);


    print(m);
    /*
    m.end(5)   m.end(7)
    4          5
    1 abc      1 abc
    3 acd      3 acd
    4 afg      4 afg
    6          5 cdc
               6 
    
    */

    //** clear
    m.clear();
    print(m);
    //size : 0 (map)

    //**Time complexity dependency on keys

    map<string,string>mm;

    mm["abcd"]="abcd"; //TC- s.size() * log(n)
    //n--size of map
    


    

    


}





