#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long sol = 1;
    string colors = "roygbv";
    string steps;
    cin >> steps;
    for (int i = 0; i < steps.size(); i++)
    {
        while (steps[i] != colors[sol++ % 6]);
    }
    cout << sol - 1;
}