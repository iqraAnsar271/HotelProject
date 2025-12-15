#pragma once
#pragma once
using namespace System;

ref class Staff
{
public:
    String^ staffId;   // auto-generated: S001, S002...
    String^ name;
    int age;
    String^ CNIC;
    String^ contact;
    double salary;
    String^ position;

    Staff()
    {
        staffId = "";
        name = "";
        age = 0;
        CNIC = "";
        contact = "";
        salary = 0.0;
        position = "";
    }

    Staff(String^ id, String^ n, int a, String^ cnic, String^ con, double sal, String^ pos)
    {
        staffId = id;
        name = n;
        age = a;
        CNIC = cnic;
        contact = con;
        salary = sal;
        position = pos;
    }

    String^ ToCsv()
    {
        return staffId + "|" + name + "|" + age.ToString() + "|" + CNIC + "|" +
            contact + "|" + salary.ToString() + "|" + position;
    }

    static Staff^ FromCsv(String^ line)
    {
        array<String^>^ p = line->Split('|');
        if (p->Length < 7) return gcnew Staff();

        return gcnew Staff(p[0], p[1], Convert::ToInt32(p[2]),
            p[3], p[4], Convert::ToDouble(p[5]), p[6]);
    }
};
