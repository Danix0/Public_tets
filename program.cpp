#include <iostream>

using namespace std;

int silnia(int n)
{
	int sil = 1;
	while (n != 0){sil = sil * n;n--; cout << sil << " ";}
	return sil;
}

int main()
{
	int N;
	cin >> N;
	cout << silnia(N) << endl;

	return 0;
}
