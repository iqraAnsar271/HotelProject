#pragma once
#pragma once
using namespace System;

ref class Billing
{
public:
    String^ invoiceId;   // I001, I002...
    String^ guestId;     // matched with Guest
    double roomCharge;
    double parkingCharge;
    double taxes;
    DateTime generatedAt;

    Billing()
    {
        invoiceId = "";
        guestId = "";
        roomCharge = 0;
        parkingCharge = 0;
        taxes = 0;
        generatedAt = DateTime::Now;
    }

    Billing(String^ iid, String^ gid, double rc, double pc, double tx, DateTime gen)
    {
        invoiceId = iid;
        guestId = gid;
        roomCharge = rc;
        parkingCharge = pc;
        taxes = tx;
        generatedAt = gen;
    }

    String^ ToCsv()
    {
        return invoiceId + "|" + guestId + "|" +
            roomCharge.ToString() + "|" +
            parkingCharge.ToString() + "|" +
            taxes.ToString() + "|" +
            generatedAt.Ticks.ToString();
    }

    static Billing^ FromCsv(String^ line)
    {
        array<String^>^ p = line->Split('|');
        if (p->Length < 6) return gcnew Billing();

        DateTime gen = DateTime::FromFileTimeUtc(Convert::ToInt64(p[5]));

        return gcnew Billing(p[0], p[1],
            Convert::ToDouble(p[2]),
            Convert::ToDouble(p[3]),
            Convert::ToDouble(p[4]), gen);
    }
};
