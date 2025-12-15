#include "RoomManager.h"

using namespace hotelmanagment1;

RoomManager::RoomManager(String^ path)
{
	rooms = gcnew List<Room^>();
	filePath = path;
	LoadFromFile();
}

void RoomManager::AddRoom(Room^ room)
{
	rooms->Add(room);
	SaveToFile();
}

void RoomManager::RemoveRoom(String^ roomId)
{
	for (int i = 0; i < rooms->Count; i++)
	{
		if (rooms[i]->id == roomId)
		{
			rooms->RemoveAt(i);
			break;
		}
	}
	SaveToFile();
}

List<Room^>^ RoomManager::GetAllRooms()
{
	return rooms;
}

List<Room^>^ RoomManager::GetAvailableRooms()
{
	List<Room^>^ available = gcnew List<Room^>();
	for each (Room ^ r in rooms)
	{
		if (r->isAvailable)
			available->Add(r);
	}
	return available;
}

void RoomManager::SaveToFile()
{
	List<String^>^ lines = gcnew List<String^>();
	for each (Room ^ r in rooms)
		lines->Add(r->ToCsv());

	File::WriteAllLines(filePath, lines);
}

void RoomManager::LoadFromFile()
{
	if (!File::Exists(filePath))
		return;

	array<String^>^ lines = File::ReadAllLines(filePath);
	for each (String ^ line in lines)
		rooms->Add(Room::FromCsv(line));
}
