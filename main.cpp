#include "loginform.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace hotelmanagment1;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	Application::Run(gcnew loginform());
	return 0;
}
