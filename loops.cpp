// print numbers from 1 to 5.
#include<iostream>
using namespace std;
int main()
{   int n= 5;
     int count=0;
    cout<<"Enter the value of n: ";
    cin>>n;
    while(count<n)
    {
        count++;
        cout<<count<<endl;
    }
    return 0;
}

// sum of all odd numbers from 1 to n.
#include<iostream>
using namespace std;
int main()
{
    int n = 10;
    int oddsum = 0;

    for (int i = 0; i <= n; i++)
    {
        if (i % 2 != 0)

        cout << "number is odd: " << i << endl;
        oddsum += i;
    }

    cout << "Sum of odd numbers: " << oddsum << endl;
    return 0;
}


// sum of all odd numbers from 1 to n.
#include<iostream>
using namespace std;
int main()
{
    int n = 20;
    int evensum = 0;

    for (int i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
          cout << "number is even: " << i << endl;
        evensum += i;
        }
    }

    cout << "Sum of even numbers: " << evensum << endl;
    return 0;
}

// If No is Prime or not.
#include<iostream>
using namespace std;
int main()
{
    int n = 6;
    bool isPrime = true;

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
        cout << "prime number\n";
    else
        cout << "Not a prime number\n";

    return 0;
}
