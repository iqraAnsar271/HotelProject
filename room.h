#pragma once
using namespace System;

namespace hotelmanagment1
{
	public ref class Room
	{
	public:
		String^ id;
		String^ type;
		bool isAvailable;
		double pricePerNight;

		Room()
		{
			id = "";
			type = "";
			isAvailable = true;
			pricePerNight = 0.0;
		}

		Room(String^ _id, String^ _type, bool _avail, double _price)
		{
			id = _id;
			type = _type;
			isAvailable = _avail;
			pricePerNight = _price;
		}

		String^ ToCsv()
		{
			return id + "|" + type + "|" +
				(isAvailable ? "1" : "0") + "|" +
				pricePerNight.ToString();
		}

		static Room^ FromCsv(String^ line)
		{
			array<String^>^ parts = line->Split('|');
			if (parts->Length < 4)
				return gcnew Room();

			return gcnew Room(
				parts[0],
				parts[1],
				parts[2] == "1",
				Convert::ToDouble(parts[3])
			);
		}
	};
}

