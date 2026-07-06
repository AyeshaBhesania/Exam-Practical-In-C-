// #include<iostream>
// using namespace std;

// class person{
//     public:
//     person(string name,int age,string address){
//         this->name=name;
//         this->age=age;
//         this->address=address;
//     }

//     void getinformation(){
//         cout<<"Name : "<<name<<endl;
//         cout<<"Age : "<<age<<endl;
//         cout<<"Address : "<<address<<endl;
//     }
//     void setinformation(string name){
//         this->name=name;
//         }
// private:
//    string name;
//    int age;
//    string address;

// };
// int main()
// {
//     person p1("Ayesha",19,"adajan,surat");
//     cout<<"Person 1 :\n"<<endl;
//     p1.getinformation();
    
//     person p2("shriya",18,"olpad,surat");
//     cout<<"Person 2 :\n"<<endl;
//     p2.getinformation();
 
//     person p3("alice",19,"hajira,surat");
//     cout<<"Person 3 :\n"<<endl;
//     p3.setinformation("asha");
//     p3.getinformation();

    
    

//     return 0;
// }
#include<iostream>
using namespace std;

class person
{
    
private:
    string name;
    int age;
    string address;

public:
person()
{
    name = "";
    age = 0;
    address = "";
}
    
    person(string name, int age, string address)
    {
        this->name = name;
        this->age = age;
        this->address = address;
    }
    

 
    string getname()
    {
        return name;
    }

    int getage()
    {
        return age;
    }

    string getaddress()
    {
        return address;
    }

    // Setter Methods
    void setName(string n)
    {
        name = n;
    }

    void setAge(int a)
    {
        age = a;
    }

    void setAddress(string add)
    {
        address = add;
    }

   
    void getinformation()
    {
        cout << "Name Of the person is : " << getname() << endl;
        cout << "Age of the person : " << getage() << endl;
        cout << "Address of the person : " << getaddress() << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of persons: ";
    cin >> n;

   
    person *p = new person[n] {
         person("", 0, "")
    };

    string name, address;
    int age;

    cin.ignore();

   
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Person " << i + 1 << endl;

        cout << "Name : ";
        getline(cin, name);

        cout << "Age : ";
        cin >> age;
        cin.ignore();

        cout << "Address : ";
        getline(cin, address);

        p[i].setName(name);
        p[i].setAge(age);
        p[i].setAddress(address);
    }

   
    cout << "\nPerson Details : \n";

    for (int i = 0; i < n; i++)
    {
        cout << "\nPerson " << i + 1 <<"\n"<< endl;
        p[i].getinformation();
    }

    delete[] p;

    return 0;
}