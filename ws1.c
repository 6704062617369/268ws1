#include <stdio.h>

int main(){

    int a,b,c,d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int max1 = (a > b) ? ((a > c) ? ((a > d) ? a : d) : ((c > d) ? c : d)) 
		: ((b > c) ? ((b > d) ? b : d) : ((c > d) ? c : d));

    int max2 = (a != max1) ? ((b != max1) ? ((c != max1) ? ((d != max1) ? d : (c > b ? c : b)) 
        : (b > d ? b : d)) : (c > d ? c : d)) : (b > c ? (b > d ? b : d) : (c > d ? c : d));

    printf("The second largest number is: %d\n", max2);

    return 0;
}
