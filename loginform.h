#pragma once

#include "UserForm.h"
#include "AdminForm.h"
#include "Globals.h"

namespace hotelmanagment1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class loginform : public System::Windows::Forms::Form
	{
	public:
		loginform(void)
		{
			InitializeComponent();
		}

	protected:
		~loginform()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtcontact;
	private: System::Windows::Forms::Button^ btnUser;
	private: System::Windows::Forms::Button^ btnAdmin;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtcontact = (gcnew System::Windows::Forms::TextBox());
			this->btnUser = (gcnew System::Windows::Forms::Button());
			this->btnAdmin = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(262, 71);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(42, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Login";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(79, 123);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(51, 20);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Name";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(79, 173);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(65, 20);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Contact";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(79, 241);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(52, 20);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Email";
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(451, 123);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(100, 26);
			this->txtName->TabIndex = 4;
			// 
			// txtcontact
			// 
			this->txtcontact->Location = System::Drawing::Point(451, 173);
			this->txtcontact->Name = L"txtcontact";
			this->txtcontact->Size = System::Drawing::Size(100, 26);
			this->txtcontact->TabIndex = 5;
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(451, 241);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(100, 26);
			this->txtEmail->TabIndex = 6;
			// 
			// btnUser
			// 
			this->btnUser->Location = System::Drawing::Point(47, 291);
			this->btnUser->Name = L"btnUser";
			this->btnUser->Size = System::Drawing::Size(156, 31);
			this->btnUser->TabIndex = 7;
			this->btnUser->Text = L"Continue as User";
			this->btnUser->UseVisualStyleBackColor = true;
			this->btnUser->Click += gcnew System::EventHandler(this, &loginform::btnUser_Click);
			// 
			// btnAdmin
			// 
			this->btnAdmin->Location = System::Drawing::Point(350, 291);
			this->btnAdmin->Name = L"btnAdmin";
			this->btnAdmin->Size = System::Drawing::Size(156, 31);
			this->btnAdmin->TabIndex = 8;
			this->btnAdmin->Text = L"Continue as Admin";
			this->btnAdmin->UseVisualStyleBackColor = true;
			this->btnAdmin->Click += gcnew System::EventHandler(this, &loginform::btnAdmin_Click);
			// 
			// loginform
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(619, 346);
			this->Controls->Add(this->btnAdmin);
			this->Controls->Add(this->btnUser);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->txtcontact);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"loginform";
			this->Text = L"Login";
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		// ================================
		// USER BUTTON CLICK
		// ================================
		System::Void btnUser_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ name = txtName->Text;
			String^ contact = txtcontact->Text;
			String^ email = txtEmail->Text;

			if (String::IsNullOrWhiteSpace(name) ||
				String::IsNullOrWhiteSpace(contact) ||
				String::IsNullOrWhiteSpace(email))
			{
				MessageBox::Show("Please fill all fields.");
				return;
			}

			UserForm^ uf = gcnew UserForm(name, contact, email);
			this->Hide();
			uf->ShowDialog();
			this->Show();
		}

		// ================================
		// ADMIN BUTTON CLICK (NO INPUTBOX)
		// ================================
		System::Void btnAdmin_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// Simple admin check (no VisualBasic dependency)
			if (txtName->Text != "admin")
			{
				MessageBox::Show("Admin access denied!");
				return;
			}

			AdminForm^ af = gcnew AdminForm();
			this->Hide();
			af->ShowDialog();
			this->Show();
		}
	};
}

