#include <stdio.h>


int process_trajectory(int n);


int main(void){

	int start = 0;

	printt("Waga trajektorii dla: %d: %d\n", start, 
	process_trajectory(start));

	return 0;

}

int process_trajactory(int n){

	int waga = 0;

	while ( n > 1){

	if ( n % 2 != 0 && n % 3 == 0){

	waga+= (n % 10);
	n = n / 3;

}
	else if ( n % 2 == 0) {

	waga-= ( n / 2);

}
	else {

	waga+= n;
	n = n - 2;

}
	return waga;
}

}
