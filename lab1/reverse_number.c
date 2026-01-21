include <stdio.h>

int main(int argc, char *argv[]){
	int n, rev = 0; 
	
	if (argc != 2) return 1;
	
	n = atoi(argv[1]);
	
	while (n > 0){
	rev = rev * 10 + (n % 10);
	n /= 10; 
	}
	
	printf("%d\n", rev);
	return 0; 
}
