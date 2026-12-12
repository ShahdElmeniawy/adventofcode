#include <bits/stdc++.h>
using namespace std;

const string colors_sort = "rvbgyo";

bool comp(char a, char b){
    return colors_sort.find(a) < colors_sort.find(b);
}

int main()
{
    string steps, colors = "roygbv";
    cin >> steps;
    sort(steps.begin(), steps.end(), comp);
    long long sol = 1;
    for (char c : steps){
        while (c != colors[sol++ % 6]);
    }
    cout << sol - 1;
}