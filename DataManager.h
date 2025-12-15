#pragma once
#pragma once
#include "Room.h"
#include "Guest.h"
#include "Staff.h"
#include "ParkingSlot.h"
#include "Billing.h"

using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

// **************************************************************
// DataManager: Handles ALL data operations
// Loads and saves data into text files
// **************************************************************

ref class DataManager
{
private:
    String^ dataFolder;

public:

    // Lists storing all data in memory
    List<Room^>^ Rooms;
    List<Guest^>^ Guests;
    List<Staff^>^ Staffs;
    List<ParkingSlot^>^ ParkingSlots;
    List<Billing^>^ Invoices;

    // Constructor
    DataManager(String^ folder)
    {
        dataFolder = folder;

        Rooms = gcnew List<Room^>();
        Guests = gcnew List<Guest^>();
        Staffs = gcnew List<Staff^>();
        ParkingSlots = gcnew List<ParkingSlot^>();
        Invoices = gcnew List<Billing^>();

        // Create data folder if not exists
        if (!Directory::Exists(dataFolder))
            Directory::CreateDirectory(dataFolder);
    }

    // Return full file path
    String^ FilePath(String^ filename)
    {
        return Path::Combine(dataFolder, filename);
    }

    // **************************************************************
    // LOAD ALL DATA
    // **************************************************************
    void LoadAll()
    {
        LoadRooms();
        LoadGuests();
        LoadStaffs();
        LoadParking();
        LoadInvoices();
    }

    // **************************************************************
    // SAVE ALL DATA
    // **************************************************************
    void SaveAll()
    {
        SaveRooms();
        SaveGuests();
        SaveStaffs();
        SaveParking();
        SaveInvoices();
    }

    // ========================= ROOMS ==============================
    void LoadRooms()
    {
        Rooms->Clear();
        String^ file = FilePath("rooms.txt");

        if (!File::Exists(file)) return;

        for each (String ^ line in File::ReadAllLines(file))
        {
            if (String::IsNullOrWhiteSpace(line)) continue;
            Rooms->Add(Room::FromCsv(line));
        }
    }

    void SaveRooms()
    {
        List<String^>^ lines = gcnew List<String^>();
        for each (Room ^ r in Rooms)
            lines->Add(r->ToCsv());

        File::WriteAllLines(FilePath("rooms.txt"), lines->ToArray());
    }

    String^ GenerateRoomId()
    {
        int max = 0;

        for each (Room ^ r in Rooms)
        {
            try {
                int x = Convert::ToInt32(r->id->Replace("R", ""));
                if (x > max) max = x;
            }
            catch (...) {}
        }

        return "R" + (max + 1).ToString("D3");
    }

    // ========================= GUESTS ==============================
    void LoadGuests()
    {
        Guests->Clear();
        String^ file = FilePath("guests.txt");

        if (!File::Exists(file)) return;

        for each (String ^ line in File::ReadAllLines(file))
        {
            if (String::IsNullOrWhiteSpace(line)) continue;
            Guests->Add(Guest::FromCsv(line));
        }
    }

    void SaveGuests()
    {
        List<String^>^ lines = gcnew List<String^>();
        for each (Guest ^ g in Guests)
            lines->Add(g->ToCsv());

        File::WriteAllLines(FilePath("guests.txt"), lines->ToArray());
    }

    String^ GenerateGuestId()
    {
        int max = 0;

        for each (Guest ^ g in Guests)
        {
            try {
                int x = Convert::ToInt32(g->guestId->Replace("G", ""));
                if (x > max) max = x;
            }
            catch (...) {}
        }

        return "G" + (max + 1).ToString("D3");
    }

    // ========================= STAFF ==============================
    void LoadStaffs()
    {
        Staffs->Clear();
        String^ file = FilePath("staff.txt");

        if (!File::Exists(file)) return;

        for each (String ^ line in File::ReadAllLines(file))
        {
            if (String::IsNullOrWhiteSpace(line)) continue;
            Staffs->Add(Staff::FromCsv(line));
        }
    }

    void SaveStaffs()
    {
        List<String^>^ lines = gcnew List<String^>();
        for each (Staff ^ s in Staffs)
            lines->Add(s->ToCsv());

        File::WriteAllLines(FilePath("staff.txt"), lines->ToArray());
    }

    String^ GenerateStaffId()
    {
        int max = 0;

        for each (Staff ^ s in Staffs)
        {
            try {
                int x = Convert::ToInt32(s->staffId->Replace("S", ""));
                if (x > max) max = x;
            }
            catch (...) {}
        }

        return "S" + (max + 1).ToString("D3");
    }

    // ========================= PARKING ==============================
    void LoadParking()
    {
        ParkingSlots->Clear();
        String^ file = FilePath("parking.txt");

        if (!File::Exists(file)) return;

        for each (String ^ line in File::ReadAllLines(file))
        {
            if (String::IsNullOrWhiteSpace(line)) continue;
            ParkingSlots->Add(ParkingSlot::FromCsv(line));
        }
    }

    void SaveParking()
    {
        List<String^>^ lines = gcnew List<String^>();
        for each (ParkingSlot ^ p in ParkingSlots)
            lines->Add(p->ToCsv());

        File::WriteAllLines(FilePath("parking.txt"), lines->ToArray());
    }

    ParkingSlot^ FindParkingByVehicle(String^ vehicleNo)
    {
        for each (ParkingSlot ^ p in ParkingSlots)
            if (p->vehicleNumber->ToLower() == vehicleNo->ToLower())
                return p;

        return nullptr;
    }

    // ========================= INVOICES ==============================
    void LoadInvoices()
    {
        Invoices->Clear();
        String^ file = FilePath("invoices.txt");

        if (!File::Exists(file)) return;

        for each (String ^ line in File::ReadAllLines(file))
        {
            if (String::IsNullOrWhiteSpace(line)) continue;
            Invoices->Add(Billing::FromCsv(line));
        }
    }

    void SaveInvoices()
    {
        List<String^>^ lines = gcnew List<String^>();
        for each (Billing ^ b in Invoices)
            lines->Add(b->ToCsv());

        File::WriteAllLines(FilePath("invoices.txt"), lines->ToArray());
    }

    String^ GenerateInvoiceId()
    {
        int max = 0;

        for each (Billing ^ b in Invoices)
        {
            try {
                int x = Convert::ToInt32(b->invoiceId->Replace("I", ""));
                if (x > max) max = x;
            }
            catch (...) {}
        }

        return "I" + (max + 1).ToString("D3");
    }

};
