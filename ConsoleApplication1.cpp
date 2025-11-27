#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	cout << '\t' << showpos << 4 << noshowpos << '\n';
	cout << setw(15) << internal << setprecision(4) << -67.09124 <<
		'\n';
	cout << setw(10) << right << showpos << 235 << noshowpos <<
		'\n';
	cout << hex << 0x8a1 << '\n';
	cout << fixed << setprecision(2) << -121.0 << '\n';
	cout << showpos << dec << 1;
	cout << 24 << noshowpos << '\n';
	cout << '\n';
	cout << "String1\n\tString2\n\t\t" << "String3" << '\n';
	cout << "\tString1\nString2" << '\n';
	cout << 3;
	cout << "*";
	cout << "\tSttring1";
}