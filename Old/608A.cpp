#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, s;
    cin >> n >> s;

    vector<pair<ll,ll>> v(n);
    for(int i = 0; i < n; i++){
        // note: first = floor, second = arrival time
        cin >> v[i].first >> v[i].second;
    }

    // Sort by floor descending
    sort(v.begin(), v.end());    // floor ↑, arrival ↑
    reverse(v.begin(), v.end()); // floor ↓

    ll curr_floor = s;
    ll time = 0;

    for(auto &p : v){
        ll floor = p.first;
        ll arrival = p.second;

        // Move down to passenger's floor
        time += (curr_floor - floor);
        curr_floor = floor;

        // Wait if arrived early
        if(time < arrival) time = arrival;
    }

    // Finally go down to floor 0
    time += curr_floor;

    cout << time << "\n";
    return 0;
}
