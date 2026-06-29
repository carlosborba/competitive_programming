#include <bits/stdc++.h>
#include <string>
using namespace std;

bool is_magical(string number) {
	for (int i = 0; i < (int)number.size(); i++) //fazemos o cast pois o iterador é um tipo inteiro com sinal/signed diferente do tamanho da string que é um tipo size_t sem sinal/unsigned
		if (number[i] != '1' && number[i] != '4')
			return false;

	if (number[0] == '4')
		return false;

    if (number.find("444") != number.npos) {
        return false;
    }

	return true;
}

int main()
{
    string s;

    cin >> s;

    if(is_magical(s))
        cout << "YES" << "\n";
    else
        cout << "NO" << "\n"; 

    return 0;
}

