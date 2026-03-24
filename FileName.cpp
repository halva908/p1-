#include <iostream>
#include <string>
using namespace std;


class Ckoll_length {};

int baba(string str, int fon_bal) {
	if (str.length() == fon_bal) {
		throw Ckoll_length();
	}
	return str.length();
}
int main()
{
	int fon_bal;
	cout << "Lol dol dog ";
	cin >>  fon_bal;

	int num;

	while (true)
	{
		cout << "Lol ball dog ";
		cin >> num;
	}
	try {
		int len = baba(num, fon_bal);

	}







}