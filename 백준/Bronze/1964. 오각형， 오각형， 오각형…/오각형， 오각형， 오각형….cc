#include <iostream>
using namespace std;

int main() {
	int a;
	cin >> a;
	
	long long cnt = 5;

	for (int i = 2; i <= a; i++) {
		cnt += (3 * i + 1) % 45678;
	}

	cout << cnt % 45678;
}