// lab4.6.cpp 

#include <iostream>
using namespace std;

int main()
{
	double s, p;
	int i, j;

	s = 0;
	i = 1;
	while (i <= 20) {
		p = 1;
		j = 1;
		while (j <= i) {
			p *= j;
			j++;
		}
		s += (i + p) / (i * i + p * p);
		i++;
	}
	cout << "result1 = " << s << endl;

	s = 0;
	i = 1;
	do {
		p = 1;
		j = 1;
		do {
			p *= j;
			j++;
		} while (j <= i);
		s += (i + p) / (i * i + p * p);
		i++;
	} while (i <= 20);
	cout << "result2 = " << s << endl;

	s = 0;
	for (i = 1; i <= 20; i++) {
		p = 1;
		for (j = 1; j <= i; j++) {
			p *= j;
		}
		s += (i + p) / (i * i + p * p);
	}
	cout << "result3 = " << s << endl;

	s = 0;
	for (i = 20; i >= 1; i--) {
		p = 1;
		for (j = i; j >= 1; j--) {
			p *= j;
		}
		s += (i + p) / (i * i + p * p);
	}
	cout << "result4 = " << s << endl;
}