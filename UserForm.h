#pragma once

namespace hotelmanagment1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class UserForm : public System::Windows::Forms::Form
	{
	public:
		// =====================================
		// DEFAULT CONSTRUCTOR (Designer needs this)
		// =====================================
		UserForm(void)
		{
			InitializeComponent();
		}

		// =====================================
		// CONSTRUCTOR CALLED FROM LOGINFORM
		// =====================================
		UserForm(String^ name, String^ contact, String^ email)
		{
			InitializeComponent();

			lblName->Text = "Name: " + name;
			lblContact->Text = "Contact: " + contact;
			lblEmail->Text = "Email: " + email;

			this->Text = "User Panel - " + name;
		}

	protected:
		~UserForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ lblName;
		System::Windows::Forms::Label^ lblContact;
		System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::Button^ btnSearchRooms;
	private: System::Windows::Forms::Button^ btnParking;
	private: System::Windows::Forms::Button^ btnInvoice;
	private: System::Windows::Forms::Button^ btnLogout;





		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblName = (gcnew System::Windows::Forms::Label());
			this->lblContact = (gcnew System::Windows::Forms::Label());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->btnSearchRooms = (gcnew System::Windows::Forms::Button());
			this->btnParking = (gcnew System::Windows::Forms::Button());
			this->btnInvoice = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblName
			// 
			this->lblName->AutoSize = true;
			this->lblName->Location = System::Drawing::Point(60, 60);
			this->lblName->Name = L"lblName";
			this->lblName->Size = System::Drawing::Size(55, 20);
			this->lblName->TabIndex = 2;
			this->lblName->Text = L"Name:";
			// 
			// lblContact
			// 
			this->lblContact->AutoSize = true;
			this->lblContact->Location = System::Drawing::Point(60, 100);
			this->lblContact->Name = L"lblContact";
			this->lblContact->Size = System::Drawing::Size(69, 20);
			this->lblContact->TabIndex = 1;
			this->lblContact->Text = L"Contact:";
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Location = System::Drawing::Point(60, 140);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(52, 20);
			this->lblEmail->TabIndex = 0;
			this->lblEmail->Text = L"Email:";
			// 
			// btnSearchRooms
			// 
			this->btnSearchRooms->Location = System::Drawing::Point(22, 214);
			this->btnSearchRooms->Name = L"btnSearchRooms";
			this->btnSearchRooms->Size = System::Drawing::Size(139, 40);
			this->btnSearchRooms->TabIndex = 3;
			this->btnSearchRooms->Text = L"Search Rooms";
			this->btnSearchRooms->UseVisualStyleBackColor = true;
			// 
			// btnParking
			// 
			this->btnParking->Location = System::Drawing::Point(231, 214);
			this->btnParking->Name = L"btnParking";
			this->btnParking->Size = System::Drawing::Size(149, 40);
			this->btnParking->TabIndex = 4;
			this->btnParking->Text = L"Parking Slots";
			this->btnParking->UseVisualStyleBackColor = true;
			// 
			// btnInvoice
			// 
			this->btnInvoice->Location = System::Drawing::Point(441, 214);
			this->btnInvoice->Name = L"btnInvoice";
			this->btnInvoice->Size = System::Drawing::Size(145, 40);
			this->btnInvoice->TabIndex = 5;
			this->btnInvoice->Text = L"View Invoice";
			this->btnInvoice->UseVisualStyleBackColor = true;
			// 
			// btnLogout
			// 
			this->btnLogout->Location = System::Drawing::Point(640, 214);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(129, 40);
			this->btnLogout->TabIndex = 6;
			this->btnLogout->Text = L"logout";
			this->btnLogout->UseVisualStyleBackColor = true;
			// 
			// UserForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(800, 450);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->btnInvoice);
			this->Controls->Add(this->btnParking);
			this->Controls->Add(this->btnSearchRooms);
			this->Controls->Add(this->lblEmail);
			this->Controls->Add(this->lblContact);
			this->Controls->Add(this->lblName);
			this->Name = L"UserForm";
			this->Text = L"User Panel";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}

