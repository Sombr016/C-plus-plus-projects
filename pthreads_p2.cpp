//Jacob Kilcrease

#include <pthread.h>
#include <iostream>

using namespace std;

// This is the array that contains the integer values,
// that will be used fore the functions,
// countNegative, average, and reverse. 
int arr[10];

// This function is used to count negatives within the data array. 
// The function has a return type of void and the parameter is a void pointer. 
void *countNegatives(void *arg)
{ 
   int total = 0;

   for (int index = 0; index < 10; index++)
   {
      if (arr[index] < 0)
         total++;
   }
   
   cout << "Total negative numbers: "<< total << endl << endl;
   
   pthread_exit(0);
}

// This function is used to calculate the average value of the data array. 
// The function has a return type of void and the parameter is a void pointer. 
void *average(void *arg)
{
   double total = 0.0;
   
   for (int index = 0; index < 10; index++)
   {
      total += arr[index];
   }
   
   cout << "Average: "<< total / 10.0 << endl << endl;
   
   pthread_exit(0);
}

// This function is used to print the data array in reverse. 
// The function has a return type of void and the parameter is a void pointer.
void *reverse(void *arg)
{
   cout << "The numbers in reverse: " << endl;
   
   for (int index = 9; index >=0; index--)
   {
      cout << arr[index] << endl ;
   }
   
   pthread_exit(0);
}



int main()
{   
   // TODO:
   // Add necessary variable declarations. 

   // TODO:
   // Add code to perform any needed initialization
   // or to process user input
   cout<<"Enter 10 numbers: ";
   for(int i=0; i<10; i++){
      int j;
      cin >> j;
      arr[i] = j;
   }
   cout << endl;
   
   // TODO: Modify according to assignment requirements
   // Create thread(s) that will execute the functions of countNegatives, average, and reverse
   // and check for the return values for errors.  
   
   //Make a void pointer to arr to be used in threads
   void* pass_arr = (void*) &arr;

   //Thread for countNegatives
   pthread_t id;
   int rc;
   rc  = pthread_create(&id, NULL, countNegatives, pass_arr);


   //Thread for average
   pthread_t id2;
   int rc2;
   rc2  = pthread_create(&id, NULL, average, pass_arr);

   //DELAY
   for (int count = 0; count < 10000000; count++);

   //Thread for reverse
   pthread_t id3;
   int rc3;
   rc3  = pthread_create(&id, NULL, reverse, pass_arr);
   


   // NOTE: Using exit here will immediately end execution of all threads
   pthread_exit(0);
}
