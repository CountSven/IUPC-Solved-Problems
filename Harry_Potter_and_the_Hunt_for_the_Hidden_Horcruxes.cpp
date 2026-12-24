#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	// for ( int i = 1; i <= 1e8; i++ ) {
	// 	string s = to_string( i );
	// 	int d = i, k = s.size(), n = 0;
	// 	while( d ) {
	// 		int tmp = 1, val = d % 10;
	// 		if ( d % 10 == 0 ) tmp = 0;
	// 		for ( int j = 0; j < k; j++ ) tmp *= val;
	// 		n += tmp;
	// 		if ( n > i ) break; 
	// 		d /= 10; 
	// 	}
	// 	if ( n == i ) cout << i << "\n";
	// }

	vector<int> v = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 153, 370, 371, 407, 1634, 8208, 9474, 54748, 92727, 93084, 548834, 1741725, 4210818, 9800817, 9926315, 24678050, 24678051, 88593477 };

	int t;
	cin >> t;

	while ( t-- ) {
		int l, r;
		cin >> l >> r;
		if ( l > r ) swap( l, r );

		int cnt = 0;

		for ( auto u : v ) {
			if ( l <= u && u <= r ) cnt++;
		}

		cout << cnt << "\n";
	}

	return 0;
}