#include<stdio.h>
#include<math.h>
int main(){
	int number = 12345;  
    int d1, d2, d3, d4, d5;  
    int result;          

   
    d1 = number % 10;           // chu so cuoi: 5
    number = number / 10;       // bo chu so cuoi, con 1234

    d2 = number % 10;           // chu so cuoi: 4
    number = number / 10;       // con 123

    d3 = number % 10;           // chu so cuoi: 3
    number = number / 10;       // con 12

    d4 = number % 10;           // chu so cuoi: 2
    number = number / 10;       // con 1

    d5 = number % 10;           // chu so cuoi: 1


    result = d1 * 10000 + d2 * 1000 + d3 * 100 + d4 * 10 + d5;

    printf("So dao nguoc la: %d\n", result);

    return 0;
}

