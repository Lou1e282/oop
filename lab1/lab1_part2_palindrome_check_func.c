
#include <stdio.h>

int reverse(int temp){
	while (temp > 0)
   {
      res = temp % 10;
      rev = (rev * 10) + res;
      temp = temp / 10;
   }
   
   return rev; 
}


int main()
{
   int n, res, temp, rev = 0;
   printf("Enter a number: ");
   scanf("%d", &n);

   rev = reverse(n);

   // Check value
   if (n == rev)
      //cout << n << "is a palindrome number." << endl;
      printf("yes \n");
   else
      //cout << n << "is not a palindrome number." << endl;
      printf("No \n");
   
   return 0;
}
