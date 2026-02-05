#include<iostream>
using namespace std;

// Function to check if a number is prime

void isPrime(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    if(n<=1){
        cout<<"Not a prime number\n";
        return;
    }

    for(int i=2;i*i<n;i++){
        if(n%i==0){
            cout<<"Not a prime number\n";
            return;
        }
    }
    cout<<"Prime Number";
}

//Function to calculate Factorial
void factorial(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    long long fact=1;       

    for(int i=1;i<=n;i++){
        fact*=i;
    }
    cout<<"Factorial = "<<fact<<endl;

}

//Function to reverse a number
void reverseNumber(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int rev=0;

    while(n!=0){
        int digit=n%10;       //gets last digit
        rev=rev*10 +digit;
        n=n/10;
    }
    cout<<"Reversed Number = "<<rev<<endl;

}

//Function to print unique elements in an array
void uniqueElements(){
    int arr[100],n;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter elements: \n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"Unique elements are: ";
    for(int i=0;i<n;i++){
        bool isUnique=true;
        for(int j=0;j<n;j++){
            if(i!=j && arr[i]==arr[j]){
                isUnique=false;
                break;
            }
        }
        if(isUnique){
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
    
}

int main() {
    int choice;

    do {
        cout << "\n--- Number Utilities Menu ---\n";
        cout << "1. Check Prime\n";
        cout << "2. Factorial\n";
        cout << "3. Reverse Number\n";
        cout << "4. Unique Elements in Array\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: isPrime(); break;
            case 2: factorial(); break;
            case 3: reverseNumber(); break;
            case 4: uniqueElements(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 5);

    return 0;
}