/*
 * Converts distance in miles to kilometers
 */
 #include<stdio.h>              /* printf, scanf definitions */
 #define KMS_PER_MILE 1.609     /* conversion constants      */
 
 int main (void){
 	double miles; /* input - distance in miles       */
 	double kms;   /* output - distance in kilometers */
 	       
 	/*Get the distance in miles*/
 	printf("Enter the distance in miles> ");
 	scanf("%lf", &miles);

 	/*Convert the distance to kilometers*/
 	kms = KMS_PER_MILE * miles;

 	/*Display the distance in kilometers*/
 	printf("That equals %lf kilometers. \n", kms);

 	return(0);
 }
 