#include <stdio.h>
#include <math.h>

int ktra_so_chinh_phuong(int array[], int integer) {
	int dem = 0;
	for(int i = 1; i < integer; i += 2) {
		if(sqrt(array[i]) == (int)sqrt(array[i])) {
			printf("%d ", array[i]);
			dem++;
		}		
	}
	if(dem == 0)
		printf("None");
}

int main() {
	int integer;
	scanf("%d ", &integer);
	int arr[integer];
    for (int i = 0; i < integer; i++) {
        scanf("%d", &arr[i]);
    }
	ktra_so_chinh_phuong(arr, integer);
	return 0;
}
