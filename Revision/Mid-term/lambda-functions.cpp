#include <bits/stdc++.h>
using namespace std;

int main() {
    // auto add = [](int a, int b) {return a + b;};
    // cout << add(2, 5) << endl; 

    // auto sq = [](int a) {return a * a;};
    // cout << sq(3) << endl;

    auto sum = [] (vector<int> & a) {
        long long s = 0;
        for (auto i : a) s += i;
        return s;
    };
    vector<int> a = {1, 2, 3, 4, 5};
    cout << sum(a) << endl;
}