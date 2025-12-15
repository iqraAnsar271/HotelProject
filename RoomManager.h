#pragma once
#include "Room.h"

using namespace System;
using namespace System::Collections::Generic;
using namespace System::IO;

namespace hotelmanagment1
{
	public ref class RoomManager
	{
	private:
		List<Room^>^ rooms;
		String^ filePath;

	public:
		RoomManager(String^ path);

		void AddRoom(Room^ room);
		void RemoveRoom(String^ roomId);
		List<Room^>^ GetAllRooms();
		List<Room^>^ GetAvailableRooms();
		void SaveToFile();
		void LoadFromFile();
	};
}
#pragma once
