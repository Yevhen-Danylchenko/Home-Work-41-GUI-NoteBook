#pragma once
#include "MyFunction.h"

namespace Lesson36Gui {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;

	/// <summary>
	/// Summary for MyManuStrip
	/// </summary>
	public ref class MyManuStrip : public System::Windows::Forms::Form
	{
	public:
		MyManuStrip(void)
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
		~MyManuStrip()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::MenuStrip^ menuStrip2;
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saveToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ openToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ settingToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ langToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ eNToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ uKRToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ fRToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ moreInformationToolStripMenuItem;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::ToolStripMenuItem^ saveAsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ newToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ editToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ cutToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ copyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ pasteToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ pasteAllToolStripMenuItem;


	protected:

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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->menuStrip2 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveAsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->newToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->settingToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->langToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->eNToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->uKRToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->fRToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->moreInformationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->editToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->cutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->copyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pasteToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pasteAllToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->menuStrip2->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Location = System::Drawing::Point(0, 24);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1170, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			this->menuStrip1->ItemClicked += gcnew System::Windows::Forms::ToolStripItemClickedEventHandler(this, &MyManuStrip::menuStrip1_ItemClicked);
			// 
			// menuStrip2
			// 
			this->menuStrip2->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->fileToolStripMenuItem,
					this->settingToolStripMenuItem, this->editToolStripMenuItem
			});
			this->menuStrip2->Location = System::Drawing::Point(0, 0);
			this->menuStrip2->Name = L"menuStrip2";
			this->menuStrip2->Size = System::Drawing::Size(1170, 24);
			this->menuStrip2->TabIndex = 1;
			this->menuStrip2->Text = L"menuStrip2";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->openToolStripMenuItem,
					this->saveToolStripMenuItem, this->saveAsToolStripMenuItem, this->newToolStripMenuItem, this->exitToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"File";
			this->fileToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::fileToolStripMenuItem_Click);
			// 
			// saveToolStripMenuItem
			// 
			this->saveToolStripMenuItem->Name = L"saveToolStripMenuItem";
			this->saveToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->saveToolStripMenuItem->Text = L"Save";
			this->saveToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::saveToolStripMenuItem_Click);
			// 
			// openToolStripMenuItem
			// 
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->openToolStripMenuItem->Text = L"Open";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::openToolStripMenuItem_Click);
			// 
			// saveAsToolStripMenuItem
			// 
			this->saveAsToolStripMenuItem->Name = L"saveAsToolStripMenuItem";
			this->saveAsToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->saveAsToolStripMenuItem->Text = L"Save as";
			this->saveAsToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::saveAsToolStripMenuItem_Click);
			// 
			// newToolStripMenuItem
			// 
			this->newToolStripMenuItem->Name = L"newToolStripMenuItem";
			this->newToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->newToolStripMenuItem->Text = L"New";
			this->newToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::newToolStripMenuItem_Click);
			// 
			// exitToolStripMenuItem
			// 
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->exitToolStripMenuItem->Text = L"Exit";
			this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::exitToolStripMenuItem_Click);
			// 
			// settingToolStripMenuItem
			// 
			this->settingToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->langToolStripMenuItem,
					this->moreInformationToolStripMenuItem
			});
			this->settingToolStripMenuItem->Name = L"settingToolStripMenuItem";
			this->settingToolStripMenuItem->Size = System::Drawing::Size(56, 20);
			this->settingToolStripMenuItem->Text = L"Setting";
			this->settingToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::settingToolStripMenuItem_Click);
			// 
			// langToolStripMenuItem
			// 
			this->langToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->eNToolStripMenuItem,
					this->uKRToolStripMenuItem, this->fRToolStripMenuItem
			});
			this->langToolStripMenuItem->Name = L"langToolStripMenuItem";
			this->langToolStripMenuItem->Size = System::Drawing::Size(168, 22);
			this->langToolStripMenuItem->Text = L"Lang";
			this->langToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::langToolStripMenuItem_Click);
			// 
			// eNToolStripMenuItem
			// 
			this->eNToolStripMenuItem->Name = L"eNToolStripMenuItem";
			this->eNToolStripMenuItem->Size = System::Drawing::Size(96, 22);
			this->eNToolStripMenuItem->Text = L"EN";
			this->eNToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::eNToolStripMenuItem_Click);
			// 
			// uKRToolStripMenuItem
			// 
			this->uKRToolStripMenuItem->Name = L"uKRToolStripMenuItem";
			this->uKRToolStripMenuItem->Size = System::Drawing::Size(96, 22);
			this->uKRToolStripMenuItem->Text = L"UKR";
			this->uKRToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::uKRToolStripMenuItem_Click);
			// 
			// fRToolStripMenuItem
			// 
			this->fRToolStripMenuItem->Name = L"fRToolStripMenuItem";
			this->fRToolStripMenuItem->Size = System::Drawing::Size(96, 22);
			this->fRToolStripMenuItem->Text = L"FR";
			this->fRToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::fRToolStripMenuItem_Click);
			// 
			// moreInformationToolStripMenuItem
			// 
			this->moreInformationToolStripMenuItem->Name = L"moreInformationToolStripMenuItem";
			this->moreInformationToolStripMenuItem->Size = System::Drawing::Size(168, 22);
			this->moreInformationToolStripMenuItem->Text = L"More information";
			// 
			// editToolStripMenuItem
			// 
			this->editToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->cutToolStripMenuItem,
					this->copyToolStripMenuItem, this->pasteToolStripMenuItem, this->pasteAllToolStripMenuItem
			});
			this->editToolStripMenuItem->Name = L"editToolStripMenuItem";
			this->editToolStripMenuItem->Size = System::Drawing::Size(39, 20);
			this->editToolStripMenuItem->Text = L"Edit";
			this->editToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::editToolStripMenuItem_Click);
			// 
			// cutToolStripMenuItem
			// 
			this->cutToolStripMenuItem->Name = L"cutToolStripMenuItem";
			this->cutToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->cutToolStripMenuItem->Text = L"Cut";
			this->cutToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::cutToolStripMenuItem_Click);
			// 
			// copyToolStripMenuItem
			// 
			this->copyToolStripMenuItem->Name = L"copyToolStripMenuItem";
			this->copyToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->copyToolStripMenuItem->Text = L"Copy";
			this->copyToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::copyToolStripMenuItem_Click);
			// 
			// pasteToolStripMenuItem
			// 
			this->pasteToolStripMenuItem->Name = L"pasteToolStripMenuItem";
			this->pasteToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->pasteToolStripMenuItem->Text = L"Paste";
			this->pasteToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::pasteToolStripMenuItem_Click);
			// 
			// pasteAllToolStripMenuItem
			// 
			this->pasteAllToolStripMenuItem->Name = L"pasteAllToolStripMenuItem";
			this->pasteAllToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->pasteAllToolStripMenuItem->Text = L"Paste all";
			this->pasteAllToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyManuStrip::pasteAllToolStripMenuItem_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(0, 27);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(1170, 314);
			this->richTextBox1->TabIndex = 2;
			this->richTextBox1->Text = L"";
			this->richTextBox1->TextChanged += gcnew System::EventHandler(this, &MyManuStrip::richTextBox1_TextChanged);
			// 
			// MyManuStrip
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1170, 415);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->menuStrip1);
			this->Controls->Add(this->menuStrip2);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyManuStrip";
			this->Text = L"MyManuStrip";
			this->menuStrip2->ResumeLayout(false);
			this->menuStrip2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void menuStrip1_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
	}
	private: System::Void openToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		openAndReadFile(richTextBox1, "data.txt");
	}
private: System::Void saveToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	/*saveToFile(richTextBox1, "data.txt");*/
	/*saveToFile(richTextBox1);*/
	saveAndAdd(richTextBox1);
}
private: System::Void saveAsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	save(richTextBox1);
}
private: System::Void exitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit();
}
private: System::Void langToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}

private: System::Void fileToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void settingToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void newToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	newFile(richTextBox1);
}
private: System::Void cutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (!String::IsNullOrEmpty(richTextBox1->SelectedText)) {
		Clipboard::SetText(richTextBox1->SelectedText);
		richTextBox1->SelectedText = "";
	}
}
private: System::Void copyToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (!String::IsNullOrEmpty(richTextBox1->SelectedText)) {
		Clipboard::SetText(richTextBox1->SelectedText);
	}
}
private: System::Void pasteToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (Clipboard::ContainsText()) {
		richTextBox1->SelectedText = Clipboard::GetText();
	}
}
private: System::Void pasteAllToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (Clipboard::ContainsText()) {
		richTextBox1->Text = Clipboard::GetText();
	}
}
private: System::Void richTextBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void editToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void uKRToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	auto myMenu = gcnew System::Collections::Generic::List<System::Windows::Forms::ToolStripMenuItem^>();
	myMenu->Add(fileToolStripMenuItem);
	myMenu->Add(saveToolStripMenuItem);
	myMenu->Add(openToolStripMenuItem);
	myMenu->Add(saveAsToolStripMenuItem);
	myMenu->Add(newToolStripMenuItem);
	myMenu->Add(exitToolStripMenuItem);
	myMenu->Add(settingToolStripMenuItem);
	myMenu->Add(langToolStripMenuItem);
	myMenu->Add(eNToolStripMenuItem);
	myMenu->Add(uKRToolStripMenuItem);
	myMenu->Add(fRToolStripMenuItem);
	myMenu->Add(moreInformationToolStripMenuItem);
	myMenu->Add(editToolStripMenuItem);
	myMenu->Add(cutToolStripMenuItem);
	myMenu->Add(copyToolStripMenuItem);
	myMenu->Add(pasteToolStripMenuItem);
	myMenu->Add(pasteAllToolStripMenuItem);

	change_language("uk", myMenu);
}
private: System::Void eNToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	auto myMenu = gcnew System::Collections::Generic::List<System::Windows::Forms::ToolStripMenuItem^>();
	myMenu->Add(fileToolStripMenuItem);
	myMenu->Add(saveToolStripMenuItem);
	myMenu->Add(openToolStripMenuItem);
	myMenu->Add(saveAsToolStripMenuItem);
	myMenu->Add(newToolStripMenuItem);
	myMenu->Add(exitToolStripMenuItem);
	myMenu->Add(settingToolStripMenuItem);
	myMenu->Add(langToolStripMenuItem);
	myMenu->Add(eNToolStripMenuItem);
	myMenu->Add(uKRToolStripMenuItem);
	myMenu->Add(fRToolStripMenuItem);
	myMenu->Add(moreInformationToolStripMenuItem);
	myMenu->Add(editToolStripMenuItem);
	myMenu->Add(cutToolStripMenuItem);
	myMenu->Add(copyToolStripMenuItem);
	myMenu->Add(pasteToolStripMenuItem);
	myMenu->Add(pasteAllToolStripMenuItem);

	change_language("en", myMenu);
}
private: System::Void fRToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	auto myMenu = gcnew System::Collections::Generic::List<System::Windows::Forms::ToolStripMenuItem^>();
	myMenu->Add(fileToolStripMenuItem);
	myMenu->Add(saveToolStripMenuItem);
	myMenu->Add(openToolStripMenuItem);
	myMenu->Add(saveAsToolStripMenuItem);
	myMenu->Add(newToolStripMenuItem);
	myMenu->Add(exitToolStripMenuItem);
	myMenu->Add(settingToolStripMenuItem);
	myMenu->Add(langToolStripMenuItem);
	myMenu->Add(eNToolStripMenuItem);
	myMenu->Add(uKRToolStripMenuItem);
	myMenu->Add(fRToolStripMenuItem);
	myMenu->Add(moreInformationToolStripMenuItem);
	myMenu->Add(editToolStripMenuItem);
	myMenu->Add(cutToolStripMenuItem);
	myMenu->Add(copyToolStripMenuItem);
	myMenu->Add(pasteToolStripMenuItem);
	myMenu->Add(pasteAllToolStripMenuItem);

	change_language("fr", myMenu);
}
};
}
