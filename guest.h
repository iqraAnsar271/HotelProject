#pragma once
#pragma once
using namespace System;

ref class Guest
{
public:
    String^ guestId;
    String^ name;
    String^ contact;
    String^ email;
    String^ roomId;
    DateTime checkIn;
    DateTime checkOut;

    Guest()
    {
        guestId = "";
        name = "";
        contact = "";
        email = "";
        roomId = "";
        checkIn = DateTime::MinValue;
        checkOut = DateTime::MinValue;
    }

    Guest(String^ gid, String^ nm, String^ con, String^ em, String^ room,
        DateTime ci, DateTime co)
    {
        guestId = gid;
        name = nm;
        contact = con;
        email = em;
        roomId = room;
        checkIn = ci;
        checkOut = co;
    }

    String^ ToCsv()
    {
        return guestId + "|" + name + "|" + contact + "|" + email + "|" +
            roomId + "|" + checkIn.Ticks.ToString() + "|" + checkOut.Ticks.ToString();
    }

    static Guest^ FromCsv(String^ line)
    {
        array<String^>^ parts = line->Split('|');
        if (parts->Length < 7) return gcnew Guest();

        DateTime ci = DateTime::FromFileTimeUtc(Convert::ToInt64(parts[5]));
        DateTime co = DateTime::FromFileTimeUtc(Convert::ToInt64(parts[6]));

        return gcnew Guest(parts[0], parts[1], parts[2], parts[3],
            parts[4], ci, co);
    }
};
