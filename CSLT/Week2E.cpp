#include <stdio.h>

int main() {
	int month, year;
	printf("nhap vao mot thang trong nam: ");
	scanf("%d%d", &month, &year);
	switch(month) {
		case 1: case 3: case 5: case 7: case 8: case 10: case 12:
			printf("31");
			break;
		case 4: case 6: case 9: case 11:
			printf("30");
			break;
		case 2:
			if(year % 4 == 0 || year % 400 == 0 && year % 100 != 0) {
				printf("29");
			} else {
				printf("28");
			}
			break;
		default :
		printf("None");
		break;	
	}
	
}
