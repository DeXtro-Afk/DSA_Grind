#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int, int> p = {1, 3};
    cout << p.first << " " << p.second << endl;
    pair<int, pair<int, int>> p2 = {1, {2, 3}};
    cout << p2.first << " " << p2.second.first << " " << p2.second.second;
    pair<int, int> arr[] = {{1, 2}, {3, 4}, {5, 6}};

    vector<int> v;
    v.push_back(1);
    v.emplace_back(2); // faster in pushback
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    vector<int> v1(5, 100);
    vector<int>::iterator it = v.begin();
    cout << endl
         << *it;
    //.end(), .rend(), rbegin()
    // int a = 5  and auto a=5 both the same thing
    // {10, 20, 12, 23}
    v.erase(v.begin() + 1);

    // {10, 20, 12, 23, 35}
    v.erase(v.begin() + 2, v.begin() + 4); // [start, end)


    v.insert(v.begin(), 300);
    // {300, 100, 100}

    v.insert(v.begin() + 1, 2, 10);
    // {300, 10, 10, 100, 100}
      vector<int> copy(2, 50); // {50, 50}

    v.insert(v.begin(), copy.begin(), copy.end());
    // {50, 50, 300, 10, 10, 100, 100}

    //there are list same fucntions just there is push_front()

    //set= sorted and unique

    set<int> st;
    st.insert(1);
    st.insert(1);
    st.insert(2);
    st.insert(1);
    //for all the containers can use sort method

    sort(v.begin(), v.end());
    sort(v.begin(), v.end(), greater<int>());

    string s= "123";
    do{
      cout<<s<<endl;
    }
    while(next_permutation(s.begin(), s.end()));
    //it will you all possible permutation of the string and after the final it will give null

    int array[] = {1,10, 5, 7 ,2};
    int max_elem = *max_element(array, array+5 );
    cout<<max_elem;


}