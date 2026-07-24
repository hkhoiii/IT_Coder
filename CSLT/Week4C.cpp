#include <stdio.h>

float phuong_trinh_bac_nhat(int a, int b) {
	if(a == 0) {
		if(b == 0) printf("Countless");
		else printf("None");	
	} else {
		printf("%.2f", -b / (float)a);
	}
}

int main() {
	int x, y, T;
	scanf("%d %d", &x, &y);
	scanf("%d", &T);
	phuong_trinh_bac_nhat(x, y);
}
