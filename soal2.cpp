#include <iostream>
using namespace std;

void ubahValue(int x, int y) {
	int temp=x;
	x = y; 
	y=temp;
}
void ubahReference(int &x, int &y) {
	int temp=x;
	x = y;
	y=temp;
}
int main() {
	int x;
	int y;
	cout << "Masukkan bilangan pertama: ";
	cin >> x;
	cout << "Masukkan bilangan kedua: ";
	cin >> y;
	
	cout << "Sebelum ditukar: a = " << x << " b = " << y << endl;
	ubahValue(x, y);
	cout << "Setelah tukarbByValue: a = " << x << " b = " << y << endl;
	ubahReference(x, y);
	cout << "Setelah tukarbByReference: a = " << x << " b = " << y << endl;
return 0;
}
