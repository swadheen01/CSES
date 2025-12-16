/*
 *Copyright (c) Swadheen Islam Robi (SIR01)
 *Created on Wed Nov 12 2025 10:26:15 AM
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
    ll n;
    cin >> n;
    string s;
    cin >> s;
    string one = "";
    string two = "";
    // ll pc = 1e9;
    // map<char, ll> mp;
    // for (auto c : s)
    //     mp[c]++;
    // for (auto [x, cnt] : mp)
    // {
    //     pc = min(pc, abs((n + 1) / 2 - cnt));
    // }
    for (ll i = 0; i < n; i++)
    {
        if (i & 1)
            one += 'r';
        else
            one += 'b';
    }
    for (ll i = 0; i < n; i++)
    {
        if (i & 1)
            two += 'b';
        else
            two += 'r';
    }
    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        if (one[i] != s[i])
            ans++;
    }
    ll ans2 = 0;
    for (ll i = 0; i < n; i++)
    {
        if (two[i] != s[i])
            ans2++;
    }
    ll paint = min(ans, ans2);

    ll br = 0, rb = 0;

    for (ll i = 0; i < n; i++)
    {
        string ss = "";
        if (one[i] != s[i])
        {
            ss += one[i];
            ss += s[i];
            if (ss == "br")
                br++;
            else
                rb++;
        }
    }
    ll rbans1 = -1;
    if (rb == 0 || br == 0)
    {
        rbans1 = rb + br;
    }
    ll chk = min(rb, br) + abs(rb - br);
    br = 0, rb = 0;

    for (ll i = 0; i < n; i++)
    {
        string ss = "";
        if (two[i] != s[i])
        {
            ss += two[i];
            ss += s[i];
            if (ss == "br")
                br++;
            else
                rb++;
        }
    }
    ll rbans2 = -1;
    if (rb == 0 || br == 0)
    {
        rbans2 = rb + br;
    }
    if (rbans1 != -1 || rbans2 != -1)
    {
        if (rbans1 > 0 && rbans2 < 0)
        {
            cout << rbans1 << endl;
            return;
        }
        if (rbans2 > 0 && rbans1 < 0)
        {
            cout << rbans2 << endl;
            return;
        }
        if (rbans1 > 0 && rbans2 > 0)
        {
            cout << min(rbans1, rbans2) << endl;
            return;
        }
    }
    ll chk2 = min(rb, br) + abs(rb - br);

    ll ans3 = min(chk, chk2);

    cout << min(paint, ans3) << endl;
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
