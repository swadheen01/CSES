/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Nov 12 2025 10:04:14 AM
 */
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define pie 2 * (acos(0.0))
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define pb push_back
#define endl "\n"
#define lcm(a, b) (a * b) / (__gcd<ll>(a, b))
#define mod 1000000007
#define srt(v) sort(v.begin(), v.end())
#define rsrt(v) sort(v.rbegin(), v.rend())
#define print(vec)        \
    for (auto e : vec)    \
        cout << e << " "; \
    cout << endl
#define ALLAHU_AKBAR             \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void sir()
{
    string s;
    cin >> s;
    string ans = "";
    ll ind = -1;
    for (ll i = s.length() - 1; i >= 0; i--)
    {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            ind = i;
            break;
        }
    }
    for (ll i = 0; i < s.length(); i++)
    {
        char c = s[i];
        if (i == ind)
        {
            ans += c;
            ans += "ntry";
            i++;
        }
        else
            ans += c;
    }

    cout << ans << endl;
}

int main()
{
    ALLAHU_AKBAR

    ll t = 1;
    // cin>>t;
    while (t--)
    {
        sir();
    }
    return 0;
}
