/*Calculation of total expenses */
#include <stdio.h>
main()
{
	int qty, dis=0;
	float rate, tot;
	printf("Enter quantity and rate  (e.g., 1200 5): ");
	scanf ("%d %f", &qty, &rate);

	if (qty <= 0 || rate <= 0) {
        printf("Please enter positive values.\n");
        return 1;
    }
    if(qty > 1000)
		dis = 10;
		tot = (qty * rate) - (qty * rate * dis/100.0);
		printf("\nTotal expenses = Rs. %.2f\n", tot);
		return 0;
}
