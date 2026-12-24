#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	string s;
	cin >> n >> s;

	int sum = 0, cnt = 0;

	map<int, int> mp;

	mp[0] = 1;

	long long res = 0;

	for ( char c : s ) {
		if ( c == 'a' ) {
			sum++;
			cnt++;
		}
		else sum--;
		
		res += mp[sum - 1];
		mp[sum]++;
	}

	res -= cnt;

	cout << res << "\n";

	return 0;
}