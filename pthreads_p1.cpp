/*
 @file: pthreads_p1.cpp
 Jacob Kilcrease
 */

#include <pthread.h>
#include <iostream>

using namespace std;

//global array for outputing a message
const char* my_messages[4] = {"Italian: Ciao!", "English: Hello!", "Hindi: Namaste!", "Spanish: Hola!" }; 

// This function shows the skeleton that pthread 
// functions must adhere to. 
// Copy this skeleton for any pthread function 
// you need to define. 
// In the copy, modify the name of the function 
// and the function body as needed. 
void *routineName(void *arg)
{
   // TODO: Add code that implements
   //       the thread's functionality
   cout << "Thread is running..." << endl;
   return 0;
}

//Prints message
void *printMessage (void *index){

   cout << my_messages[*(int*)index]<< endl;
   return 0;
}


int main()
{
   // id is used to store a unique thread identifier,
   // returned by the call to create a new POSIX thread
   pthread_t id;
   
   // rc is used to store the code returned by the
   // call to create a new POSIX thread. The value is
   // zero (0) if the call succeeds.
   int rc;


   //converts my_messages array into a void* to be used in threads
   void* message_out = (void*)my_messages;
   
   // Create thread(s)
   rc = pthread_create(&id, NULL, routineName, NULL);

   //Error if thread is not properly made
   if (rc){
      cout << "ERROR; return code from pthread_create() is " << rc << endl;
      return -1;
   }

   //Loop to print the messages in my_messages
   for(int i=0; i<4; i++){

      //Makes a void* for i to be used in threads
      void* pass_i = (void*) &i;

      //Makes the thread
      rc = pthread_create(&id, NULL, printMessage, pass_i);
      
      //Error if thread is not properly made
      if (rc){
         cout << "ERROR; return code from pthread_create() is " << rc << endl;
         return -1;
      }

      //DELAY
      for (int count = 0; count < 10000000; count++);
   }


   

   // NOTE: Using exit here will immediately end execution of all threads
   pthread_exit(0);
}
