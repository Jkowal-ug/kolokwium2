#include <stdio.h>


int recursive_seq(int n);

int main(void){

	for (int i = 0; i <= 5; i++){

	printf("S(%d) = %d\n", i, recursive_seq(i));

}

	return 0;

}
int recursive_seq (int n){

	if ( n <= 0) {

	return 1;

}
	int mod4 = n % 4;

	if ( mod4 == 1){

	n % 4 == 1; 
	return recursive_seq(n - 1) + ( n % 2);

}
	else if ( mod 4 == 1) {

	if ( n - 2 < 0) {

	return recursive_seq(0) * 2;
}
	return recursive_seq( n - 2);

}
	else {

	if (n - 2 > 0){

	recursive_seq(n - 1) - 1;
}

	return recursive_seq( n - 2);
}


}
