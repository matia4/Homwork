#include <iostream>

using namespace std;

int factorial(int n) {
        int x = 1;
        for (int i = 2; i <= n; i++) {
            x = x * i;
        }
        return x;
}

int main() {
    int a, b, n;
    cout << "Podaj liczbe calkowita ";
    cin >> a >> b;
    int wyjscie;
    do {
        cout << endl;
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "0. Wyjscie" << endl;
	cout << "1. Silnia" << endl;
        cin >> wyjscie;
	if(wyjscie==1)
	{
		cout<<"Podaj liczbe"<<endl;
		cin>>n;
		cout<<factorial(n);
	}
    } while(wyjscie != 0);
    return 0;
}
