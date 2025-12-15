#pragma once
#pragma once
using namespace System;

ref class ParkingSlot
{
public:
    String^ slotId;          // e.g., P001, P002
    bool isOccupied;
    String^ vehicleNumber;   // saved when parked
    String^ guestId;         // optional – which guest parked
    DateTime entryTime;

    ParkingSlot()
    {
        slotId = "";
        isOccupied = false;
        vehicleNumber = "";
        guestId = "";
        entryTime = DateTime::MinValue;
    }

    ParkingSlot(String^ id, bool occ, String^ veh, String^ gid, DateTime et)
    {
        slotId = id;
        isOccupied = occ;
        vehicleNumber = veh;
        guestId = gid;
        entryTime = et;
    }

    String^ ToCsv()
    {
        return slotId + "|" + (isOccupied ? "1" : "0") + "|" +
            vehicleNumber + "|" + guestId + "|" + entryTime.Ticks.ToString();
    }

    static ParkingSlot^ FromCsv(String^ line)
    {
        array<String^>^ p = line->Split('|');
        if (p->Length < 5) return gcnew ParkingSlot();

        DateTime et = DateTime::FromFileTimeUtc(Convert::ToInt64(p[4]));
        return gcnew ParkingSlot(p[0], p[1] == "1", p[2], p[3], et);
    }
};
