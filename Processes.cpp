//
//  Processes.cpp
//  ITSC 3146
//
//  Jacob Kilcrease
//


/*
 @file Processes.cpp
 @author student name, student@uncc.edu
 @author student name, student@uncc.edu
 @author student name, student@uncc.edu
 @description: <ADD DESCRIPTION>
 @course: ITSC 3146
 @assignment: in-class activity [n]
 */


#ifndef Processes_cpp
#define Processes_cpp

#include "Processes.h"


using namespace std;


// Part 1: returns the id of a process
pid_t getProcessID(void)
{
   return getpid();
}


// Part 2: creates as new process and has output for child and parent process
string createNewProcess(void)
{
   pid_t id = fork();
   
   // DO NOT CHANGE THIS LINE OF CODE
   process_id = id;
   
   // error message if the new process is not made properly
   if(id == -1)
   {
      return "Error creating process";
   }
   // output for the child process
   else if (id == 0)
   {
      cout<< "I am a child process!"<< endl;
      return "I am bored of my parent, switching programs now";
   }
   //output for the parent process
   else
   {
      cout << "I just became a parent!" << endl;
      int status;
      wait(&status);
      return "My child process just terminated!";
   }
}


// Part 3: Working With External Commands"
void replaceProcess(char * args[])
{
   // Spawn a process to execute the user's command.
   pid_t id = fork();
   
   
   //Changes the process program from the current to another program that is passed
   execvp(args[0], args);
   int status;
   wait(&status);
   exit(0);
   
}

#endif /* TestProg_cpp */
