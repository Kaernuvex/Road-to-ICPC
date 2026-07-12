#include <iostream>
#include <set>
#include <vector>

//La idea general del problema es darse cuenta que si en algun punto c_k es mayor que 2 o tenemos 2 c_i c_j >=2 se cumple la condicion UwU

using namespace std;

bool bigram(int c, bool truefalse) {
	int count = 0;
	while (c--) {
		int x;
		
		cin >> x;
		if (x > 1) {
			count++;
		}
		if (x > 2) {
			truefalse = 1 ;
		}
		if (count >= 2) {
			truefalse = 1 ;
		}
	}
	return truefalse;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int cases;
	cin >> cases;
	while (cases--) {
		int k;
		cin >> k;
		if (k == 1) {
			int a;
			cin >> a;
			if (a >= 3) {
				cout << "yes" << '\n';
			}
			else cout << "no" << '\n';
		}
		else {
			if (bigram(k,0) == 1) {
				cout << "yes" << endl;
			}
			else {
				cout << "no" << endl;
			}
		}
	}

}
