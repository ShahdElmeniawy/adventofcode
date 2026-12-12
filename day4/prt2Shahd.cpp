#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s ="", entry;
    while (cin >> entry){
        s+= entry;
    }
        map<int, char> positions;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] != '?')
                positions[i] = s[i];
        }
        int count = 1;
        while (count < s.size())
        {
            bool check = true;
            for (auto &it : positions)
            {
                for (int step = it.first; step < s.size(); step += count)
                {
                    if (s[step] != it.second and s[step] != '?')
                        check = false;
                }
                for (int step = it.first; step >= 0; step -= count)
                {
                    if (s[step] != it.second and s[step] != '?')
                        check = false;
                }
                if (!check)
                    break;
            }
            if (check)
                break;
            count++;
        }
    cout << count;
}
