#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <array>
#include <queue>
#include <stack>
#include <deque>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <cstring>
#include <climits>
#include <cfloat>
#include <cstdlib>
#include <ctime>
#include <functional>
#include <bitset>
#include <iterator>
#include <utility>
#include <tuple>
#include <sstream>
#include <cassert>
#include <random>
#include <chrono>
#include <complex>
using namespace std;
#define ll long long
#define ld long double
#define endl '\n'

void solve()
{
    string s;
    cin >> s;
    ll n = s.size();
    vector<set<int>> p(26);
    for (int i = 0; i < n; i++)
    {
        p[s[i] - 'a'].insert(i);
    }
    ll cnt = 0;
    ll pairity = 0;
    for (int i = 0; i < n; i++)
    {
        if (pairity == i % 2)
        {
            if ((i + 1) < n && s[i + 1] != s[i])
            {
                if ((i + 2) < n && s[i + 1] == s[i + 2])
                {
                    cnt++;
                    i += 2;
                    pairity ^= 1;
                }
                else if ((i + 2 < n && s[i + 2] == s[i]))
                {
                    cnt++;
                    i += 2;
                    pairity ^= 1;
                }
                else
                {
                    auto it = p[s[i] - 'a'].lower_bound(i + 2);
                    if (it != p[s[i] - 'a'].end())
                    {
                        ll gg = *it - i;
                        if (gg % 2 == 0)
                        {
                            pairity ^= 1;
                        }
                        cnt += (*it - i - 1);
                        i = *it;
                    }
                    else
                    {
                        cnt++;
                        pairity ^= 1;
                    }
                }
            }
        }
    }

    if ((n - cnt) % 2 != 0)
    {
        cnt++;
    }
    cout << cnt << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
