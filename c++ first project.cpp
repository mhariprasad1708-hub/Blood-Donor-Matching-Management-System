#include <iostream>
#include <string>
using namespace std;

class Donor
{
private:
    string name;
    int age;
    string bloodGroup;
    string phone;

public:

    void registerDonor()
    {
        cout << "Enter Donor Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Blood Group: ";
        cin >> bloodGroup;

        cout << "Enter Phone Number: ";
        cin >> phone;
    }

    bool isEligible()
    {
        if (age >= 18 && age <= 65)
            return true;
        else
            return false;
    }

    void display()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nBlood Group: " << bloodGroup;
        cout << "\nPhone: " << phone << endl;
    }

    bool validBloodGroup()
    {
        if (bloodGroup == "A+" || bloodGroup == "A-" ||
            bloodGroup == "B+" || bloodGroup == "B-" ||
            bloodGroup == "AB+" || bloodGroup == "AB-" ||
            bloodGroup == "O+" || bloodGroup == "O-")
            return true;
        else
            return false;
    }

    bool compatible(string required)
    {
        if (required == "A+")
        {
            if (bloodGroup == "A+" || bloodGroup == "A-" ||
                bloodGroup == "O+" || bloodGroup == "O-")
                return true;
        }
        else if (required == "A-")
        {
            if (bloodGroup == "A-" || bloodGroup == "O-")
                return true;
        }
        else if (required == "B+")
        {
            if (bloodGroup == "B+" || bloodGroup == "B-" ||
                bloodGroup == "O+" || bloodGroup == "O-")
                return true;
        }
        else if (required == "B-")
        {
            if (bloodGroup == "B-" || bloodGroup == "O-")
                return true;
        }
        else if (required == "AB+")
        {
            return true;
        }
        else if (required == "AB-")
        {
            if (bloodGroup == "AB-" || bloodGroup == "A-" ||
                bloodGroup == "B-" || bloodGroup == "O-")
                return true;
        }
        else if (required == "O+")
        {
            if (bloodGroup == "O+" || bloodGroup == "O-")
                return true;
        }
        else if (required == "O-")
        {
            if (bloodGroup == "O-")
                return true;
        }

        return false;
    }
};

int main()
{
    Donor d[50];

    int count = 0;
    int choice;
    int found;
    string required;

    do
    {
        cout << "\n===== BLOOD DONOR MANAGEMENT SYSTEM =====";
        cout << "\n1. Register Donor";
        cout << "\n2. Display All Donors";
        cout << "\n3. Search Compatible Donors";
        cout << "\n4. Exit";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            if (count < 50)
            {
                d[count].registerDonor();

                if (!d[count].validBloodGroup())
                {
                    cout << "\nInvalid Blood Group!";
                }
                else if (d[count].isEligible())
                {
                    cout << "\nDonor Registered Successfully!";
                    count++;
                }
                else
                {
                    cout << "\nDonor is Not Eligible!";
                }
            }
            else
            {
                cout << "\nDonor List is Full!";
            }

            break;

        case 2:

            if (count == 0)
            {
                cout << "\nNo Donors Registered!";
            }
            else
            {
                cout << "\n===== DONOR DETAILS =====";

                for (int i = 0; i < count; i++)
                {
                    d[i].display();
                }
            }

            break;

        case 3:

            cout << "\nEnter Required Blood Group: ";
            cin >> required;

            found = 0;

            if (!(required == "A+" || required == "A-" ||
                  required == "B+" || required == "B-" ||
                  required == "AB+" || required == "AB-" ||
                  required == "O+" || required == "O-"))
            {
                cout << "\nInvalid Blood Group!";
                break;
            }

            cout << "\n===== COMPATIBLE DONORS =====";

            for (int i = 0; i < count; i++)
            {
                if (d[i].compatible(required))
                {
                    d[i].display();
                    found++;
                }
            }

            if (found == 0)
            {
                cout << "No Compatible Donors Found!";
            }

            break;

        case 4:

            cout << "Thank You!";
            break;
        default:

            cout << "Invalid Choice!";
        }

    } while (choice != 4);

    return 0;
}
