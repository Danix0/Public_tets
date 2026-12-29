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
	
	if (N>0){cout << "Błąd : wartość ujemna" << endl; return 0;}
	
	cout << silnia(N) << endl;

	return 0;
}
