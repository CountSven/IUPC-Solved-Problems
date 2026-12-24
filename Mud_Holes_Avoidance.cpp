#include<bits/stdc++.h>
using namespace std;

const int N = 1e7+5;
vector<int> vis(N, 0);

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    
    for ( int i = 0, x; i < n; i++ ) {
        cin >> x;
        vis[x] = 1;
    }
    
    for ( int i = 1; i < N; i++ ) {
        if ( vis[i] ) continue;
        int f = 0;
        for ( int j = i + i; j < N; j += i ) {
            if ( vis[j] ) {
                f = 1;
                break;
            }
        }
        if ( !f ) {
            cout << i << "\n";
            return 0;
        }
    }
    
    return 0;
}