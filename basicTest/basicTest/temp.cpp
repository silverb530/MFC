#include <iostream>
#include "Gugudan.h"

using namespace std;

void gugudan_func_1() {

	for (int i = 1; i <= 9; i++) {
		cout << 2 << " x " << i << " = " << 2 * i << endl;
	}
}

void test_func_2() {
	int i = 1;
	int a = ++i;
	int b = i++;
	int c = i++ + ++i;
	int d = ++i + i++;

	cout << i << endl;
	cout << a << endl;
	cout << b << endl;


	cout << c << endl;
	cout << d << endl;
}

void test_func_3() {
	for (int i = 9; i > 0; i--) {
		cout << "2 x " << i << " = " << 2 * i << endl;
	}
}


void test_func_4() {
	for (int i = 1; i <= 9; i++) {
		if (i % 2 == 0) {
			cout << "2 x " << i << " = " << 2 * i << endl;
		}
	}
}


void test_func_5() {
	for (int i = 2; i <= 9; i++) {
		for(int j=1; j <=9; j++){
			cout << i <<" x " << j << " = " << i *j << " ";
		}
		cout << endl;
	}
}

void test_func_6() {
	for (int i = 1; i <= 9; i++) {
		for (int j = 2; j <= 9; j++) {
			cout << j << " x " << i << " = " << i * j << "\t";
		}
		cout << endl;
	}
}

void test_func_7() {
	int danList[3] = { 2, 4, 7 };
	for (int i = 0; i < sizeof(danList)/sizeof(int); i++) {
		for (int j = 1; j <= 9; j++) {
			cout << danList[i] << " x " << j << " = " << danList[i] * j << endl;
		}
		cout << endl;

	}

}

class Gugudan_test {

public :
	int m_dan;

public :
	void Print() {
		for (int i = 1; i <= 9; i++) {
			cout << m_dan << " x " << i << " = "  << m_dan * i << endl;
		}
		cout << endl;
	}
};


void test_func_8() {
	Gugudan_test g1, g2;
	g1.m_dan = 2;
	g2.m_dan = 3;

	g1.Print();
	g2.Print();
}


//int main() {
//	test_func_8();
//}
