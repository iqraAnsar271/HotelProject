#pragma once

namespace hotelmanagment1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AdminForm
	/// </summary>
	public ref class AdminForm : public System::Windows::Forms::Form
	{
	public:
		AdminForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~AdminForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtRoomId;
	private: System::Windows::Forms::TextBox^ txtRoomPrice;
	private: System::Windows::Forms::TextBox^ txtRoomType;
	private: System::Windows::Forms::CheckBox^ chkAvailable;
	private: System::Windows::Forms::Button^ btnAddRoom;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtRoomId = (gcnew System::Windows::Forms::TextBox());
			this->txtRoomPrice = (gcnew System::Windows::Forms::TextBox());
			this->txtRoomType = (gcnew System::Windows::Forms::TextBox());
			this->chkAvailable = (gcnew System::Windows::Forms::CheckBox());
			this->btnAddRoom = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(59, 45);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(73, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Room ID";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(59, 103);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(90, 20);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Room Type";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(59, 169);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(110, 20);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Price per night";
			// 
			// txtRoomId
			// 
			this->txtRoomId->Location = System::Drawing::Point(448, 45);
			this->txtRoomId->Name = L"txtRoomId";
			this->txtRoomId->Size = System::Drawing::Size(100, 26);
			this->txtRoomId->TabIndex = 3;
			// 
			// txtRoomPrice
			// 
			this->txtRoomPrice->Location = System::Drawing::Point(448, 169);
			this->txtRoomPrice->Name = L"txtRoomPrice";
			this->txtRoomPrice->Size = System::Drawing::Size(100, 26);
			this->txtRoomPrice->TabIndex = 4;
			// 
			// txtRoomType
			// 
			this->txtRoomType->Location = System::Drawing::Point(448, 103);
			this->txtRoomType->Name = L"txtRoomType";
			this->txtRoomType->Size = System::Drawing::Size(100, 26);
			this->txtRoomType->TabIndex = 5;
			// 
			// chkAvailable
			// 
			this->chkAvailable->AutoSize = true;
			this->chkAvailable->Location = System::Drawing::Point(134, 257);
			this->chkAvailable->Name = L"chkAvailable";
			this->chkAvailable->Size = System::Drawing::Size(98, 24);
			this->chkAvailable->TabIndex = 6;
			this->chkAvailable->Text = L"Available";
			this->chkAvailable->UseVisualStyleBackColor = true;
			// 
			// btnAddRoom
			// 
			this->btnAddRoom->Location = System::Drawing::Point(393, 257);
			this->btnAddRoom->Name = L"btnAddRoom";
			this->btnAddRoom->Size = System::Drawing::Size(128, 32);
			this->btnAddRoom->TabIndex = 7;
			this->btnAddRoom->Text = L"Add Room";
			this->btnAddRoom->UseVisualStyleBackColor = true;
			// 
			// AdminForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(633, 384);
			this->Controls->Add(this->btnAddRoom);
			this->Controls->Add(this->chkAvailable);
			this->Controls->Add(this->txtRoomType);
			this->Controls->Add(this->txtRoomPrice);
			this->Controls->Add(this->txtRoomId);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"AdminForm";
			this->Text = L"AdminForm";
			this->Load += gcnew System::EventHandler(this, &AdminForm::AdminForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void AdminForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
