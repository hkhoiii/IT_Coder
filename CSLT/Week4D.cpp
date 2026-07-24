#include <stdio.h>

int Tong(int a, int b) {
	return a + b;
}

int Hieu(int a, int b) {
	return a - b;
}

int Tich(int a, int b) {
	return a * b;
}

float Thuong(int a, int b) {
	return (float)a / b;
}

int main() {
	int a, b;
	char kt;
	scanf("%c", &kt);
	scanf("%d %d", &a, &b);
	switch(kt) {
		case '+':
			printf("%d", Tong(a, b));
			break;
		case '-':
			printf("%d", Hieu(a, b));
			break;
		case '*':
			printf("%d", Tich(a, b));
			break;
		case '/':
			printf("%.2f", Thuong(a, b));
			break;		
	}
	return 0;
}
