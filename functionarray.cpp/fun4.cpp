#include <iostream>
using namespace std;
void inputarr(char arr1[], char arr2[], int size)
{
   printf("the 2 arrays are the size of 4\n ");
   printf("enter characters of 1st array :  \n");
   for (int i = 0; i < size; i++)
   {
      cin >> arr1[i];
   }
   printf("the charcter of 1st array  are :");
   for (int k = 0; k < size; k++)
   {
      printf("%d", k + 1);
      printf(".  ");
      printf("%c  ", arr1[k]);
   }
   printf("\n");

   printf("enter characters of 2nd array :  \n");
   for (int j = 0; j < size; j++)
   {
      cin >> arr2[j];
   }
   printf("the charcter of 2nd array are :");
   for (int l = 0; l < size; l++)
   {
      printf("%d", l + 1);
      printf(".  ");
      printf("%c  ", arr2[l]);
   }
   printf("\n");
}
void cunion(char arr1[], char arr2[])
{

   printf("the union of two sets is :");
   for (int i = 0; i < 4; i++)
   {
      printf("%c  ", arr1[i]);
   }
   for (int j = 0; j < 4; j++)
   {
      bool found = false;
      for (int k = 0; k < 4; k++)
      {

         if (arr1[k] == arr2[j])
         {
            found = true;
         }
      }
      if (found == false)
      {
         printf("%c  ", arr2[j]);
      }
   }
}

void cintersection(char arr1[], char arr2[])
{
   bool found = false;
   printf("\n the intersection of two sets is :");

   for (int i = 0; i < 4; i++)
   {
      for (int j = 0; j < 4; j++)
      {
         if (arr1[i] == arr2[j])
         {
            printf("%c ", arr2[j]);
         }
      }
   }
}
int main()
{
   int n = 4;
   char arr1[n];
   char arr2[n];
   
   inputarr(arr1, arr2, n);
   cunion(arr1, arr2);
   cintersection(arr1, arr2);

   return 0;
}