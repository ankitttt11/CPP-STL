#include<bits//stdc++.h>
using namespace std;
//*** Vector of pairs...
void printvec(vector<pair<int,int>>&v)
{
    cout<<"size:"<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i].first<<" "<<v[i].second<<endl;;
    }
    cout<<endl;
}
void printvec2(vector<int>&v)
{
    cout<<"size:"<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}


int main()
{
    /*vector<pair<int,int>>v={{1,2},{2,3},{3,4}};
    printvec(v);

    size:3
    1 2
    2 3
    3 4
    */
   /*vector<pair<int,int>>v;
   int n;
   cin>>n;
   for(int i=0;i<n;i++)
   {
    int x,y;
    cin>>x>>y;
    //v.push_back({x,y});
    v.push_back(make_pair(x,y));
   }
   printvec(v);
   size:4
   1 2
   3 5
   4 5
   1 9
   */
  /*

   //***Array of vectors...
   //v[0]-- ek vector hai
   //v[1]-- ek vector hai
   //basically ye 10 vector bn chuke hai jinka size 0 hai
   int N; // N-- number of vectors
   cin>>N;
   vector<int> v[N];
   for(int i=0;i<N;i++)
   {
    int n;
    cin>>n;
    for(int j=0;j<n;j++)
    {
        int x;
        cin>>x;
        v[i].push_back(x);
    }
   }
   for(int i=0;i<N;i++)
   {
    printvec2(v[i]);
   }
   input--
   3
   3
   1 2 3
   3
   3 4 5
   2
   1 2

   ouptut--
   size:3
   1 2 3 
   size:3
   3 4 5 
   size:2
   1 2 

   */

   //**vector of vector...

   //no of rows dynamic rakhne ke liye
   int N;
   cin>>N;
   vector<vector<int>>v;
   for(int i=0;i<N;i++)
   {
    int n;
    cin>>n;
    vector<int>temp;
    for(int j=0;j<n;j++)
    {
        int x;
        cin>>x;
        temp.push_back(x);
    }
    v.push_back(temp);
   }

   v[0].push_back(10);
   v.push_back(vector<int>());

   for(int i=0;i<v.size();i++)
   {
    printvec2(v[i]);
   }
   cout<<v[0][1]; //v[0] ek vector hai

   /*input--
   3
   3
   1 2 3
   3
   3 4 5
   2
   1 2

   ouptut--
   size:4
   1 2 3 10
   size:3
   3 4 5 
   size:2
   1 2 
   size:0

   2

   */





   







}
