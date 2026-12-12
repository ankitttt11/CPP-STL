#include<bits/stdc++.h>
using namespace std;
//**Unordered Maps
//unordered_map → Hash Table → No sorted order → O(1) average.
/*
  Internal implementation: Hash Table
 - It uses a Hash Table internally.
 - A hash function converts the key into a hash value.
 - This hash value determines the bucket where the key-value pair is stored.
 - If multiple keys map to the same bucket, a collision occurs.
 - C++ implementations typically handle collisions using 
  linked-list-like nodes or equivalent bucket structures.


*/
//1.inbuilt implementation--they use hash table
//2.Time complexity
//3.valid keys datatype
//All other fns are same as ordered map
//if order not matter use unordered map always TC is O(1)
/*
//**Valid Key Datatypes in unordered_map
unordered_map uses a hash function to convert keys into hash values. 
Therefore, a key must have a valid hash function.

1. Built-in Datatypes (Directly Supported)
- int
- char
- float
- double
- bool
- string

2. Invalid by Default
- pair<int, int>
- vector<int>
- Custom classes and structures

These do not have a standard hash function
provided by default in typical C++ implementations.

3. How to Use Them?

We need to define a custom hash function for such datatypes.


Remember:
-map requires a comparison mechanism between keys (usually <).
-unordered_map requires a hash function and equality comparison (==) for keys.

unordered_map<pair<int,int>, string> m;

This will give a compilation error in 
standard C++ (including typical VS Code GCC setups).

Why?
- unordered_map requires a hash function for its key.
- C++ does not provide a default hash function for pair<int,int>.
- Therefore, it cannot calculate the hash of the pair.

How to fix it?

You need to define a custom hash function:

/*
struct pair_hash {
    size_t operator()(const pair<int,int>& p) const {
        return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
    }
};

unordered_map<pair<int,int>, string, pair_hash> m;

*/
//unordered_map<pair<int,int>, string> gives a compilation error because pair<int,int> does not have a built-in hash function. 
//We need to provide a custom hash function to use it as a key.






//*/




void print(unordered_map<int,string>&m)
{
    cout<<m.size()<<endl;
    for(auto &pr:m)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }

}

int main()
{
    unordered_map<int,string>m;
    m[1]="abc";//O(1)
    m[5]="cdc";
    m[3]="acd";
    m[6]="a";
    
    print(m);

    /*
    4
    3 acd
    5 cdc
    6 a
    1 abc
    
    */

}