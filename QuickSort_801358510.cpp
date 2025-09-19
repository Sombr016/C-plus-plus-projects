//   QuickSort_801358510.cpp
//  Created by Jacob Kilcrease, 1/23/2025

#include <iostream>
#include <cstdlib>
#include <cstring>

using namespace std;

//  Creating a struct to store data of each patient
struct patient {
    int age;
    char name[20];
    float balance;
};

//   Displays the list of patients stored in an array of patients
    void displayPatientList(struct patient patList[6]){
        for(int i=0; i<6; i++){
            cout <<"Name: "<<patList[i].name <<" Age:" <<patList[i].age <<" Balance: $" <<patList[i].balance<< endl;
        }
    }

//  Compares the age of two patients
// The function returns:
//      -1 if the age of the first patient is less than the age of second patient
//       0 if they are the same age
//       1 if the age first patient is greater than the age of second patient

int comparePatientsByAge (const void* a, const void* b){
    patient *p1 = (patient *)a;
    patient *p2 = (patient *)b;

    if(p1->age < p2->age){
        return -1;
    }
    else if(p1 ->age == p2 -> age){
        return 0;
    }
    else{
        return 1;
    }
}

//  Compares the balance of two patients

// The function returns:
//      -1 If the balance of the first patient is less than the balance of second patient
//       0 If they have the same balance
//       1 If the balance first patient is greater than the balance of second patient

int comparePatientsByBalance (const void* a, const void* b){
    patient *p1 = (patient *)a;
    patient *p2 = (patient *)b;
    
    if(p1->balance < p2->balance){
        return -1;
    }
    else if(p1 ->balance == p2 -> balance){
        return 0;
    }
    else{
        return 1;
    }
}

//  Compares the name of two patients

//  The function returns:
//      -1 If the name of the first patient is before the second patient
//       0 If they have the same name
//       1 If the name of second patient goes before the first patient

int comparePatientsByName  (const void* a, const void* b){
    patient *p1 = (patient *)a;
    patient *p2 = (patient *)b;
    
    return strncmp(p1-> name, p2 -> name, 100);
}
// Main program
int main()
{
    int total_patients = 5;
    
    //  Array of test data
    struct patient patient_list[6] = {
        {25, "Juan Valdez   ", 1250},
        {15, "James Morris  ", 2100},
        {32, "Tyra Banks    ", 750},
        {62, "Mario O'Donell", 375},
        {53, "Pablo Picasso ", 615}
    };

    //Asks the user to enter their name
    char yourName [20];
    cout <<"Enter_your_last_name"<< endl;
    cin >> yourName;
    cout <<endl;

    //Asks the user to enter their age
    int yourAge;
    cout <<"Enter_your_age"<< endl;
    cin >> yourAge;
    cout  <<endl;

    //Asks the user to enter their balance
    float yourBalance;
    cout <<"Enter_your_balance"<< endl;
    cin >> yourBalance;
    cout <<endl;
    
    //Adds the user's information into the patient_list array
    struct patient you = {yourAge, "", yourBalance};
    strncpy(you.name, yourName, 20);
    patient_list[5] = you;

    cout << "Patient List: " << endl;
    //  Displays patient_list before sorting it
    displayPatientList(patient_list);
    cout << endl;
   
    cout << "Sorting..." << endl;
    
    //Sorts patient_list by age
    qsort(patient_list, sizeof(patient_list)/sizeof(patient_list[0]), sizeof(patient_list[0]), comparePatientsByAge);
    
    
    cout << "Patient List - Sorted by Age: " << endl;
    
    //Displays patient_list after sorting it by age
    displayPatientList(patient_list);
    cout << endl;
   
    
    cout << "Sorting..." << endl;
    
    //Sorts patient_list by balance
    qsort(patient_list, sizeof(patient_list)/sizeof(patient_list[0]), sizeof(patient_list[0]), comparePatientsByBalance);
    
    cout << "Patient List - Sorted by Balance Due: " << endl;
    //Displays patient_list after it is sorted by balance
    displayPatientList(patient_list);
    cout << endl;
    
    
    cout << "Sorting..." << endl;
    
    //Sorts patient_list by name
    qsort(patient_list, sizeof(patient_list)/sizeof(patient_list[0]), sizeof(patient_list[0]), comparePatientsByName);
    
    cout << "Patient List - Sorted by Name: " << endl;
    //Display patient_list after sorting by name
    displayPatientList(patient_list);
    cout << endl;
    
    return 0;
}

/*Citations
* For-each loops, Digital Ocean- https://www.digitalocean.com/community/tutorials/find-array-length-in-c-plus-plus
* finding the number of elements in an array, Geeks for Geeks https://www.geeksforgeeks.org/how-to-find-the-length-of-an-array-in-cpp/ 
* strncmp, cplusplus, https://cplusplus.com/reference/cstring/strncmp/ 
* qsort, cplusplus, https://cplusplus.com/reference/cstdlib/qsort/ 
* example of using qsort, Stack Overflow https://stackoverflow.com/questions/6105513/need-help-using-qsort-with-an-array-of-structs 
* rename files in linux, Stack Overflow https://stackoverflow.com/questions/32038673/file-renaming-linux
* user input in c++, w3schools, https://www.w3schools.com/cpp/cpp_user_input.asp 
* arrays as parameters, tutorials point, https://www.tutorialspoint.com/cplusplus/cpp_passing_arrays_to_functions.htm
* strncyp, cplusplus,  https://cplusplus.com/reference/cstring/strncpy/ 
*/

