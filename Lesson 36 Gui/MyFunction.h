#pragma once
//#include <fstream>
//#include <string>

using namespace System;
using namespace System::Windows::Forms;
using namespace System::IO;

inline void openAndReadFile(RichTextBox^ myText, String^ data)
{ 
		try {
			OpenFileDialog^ openFileDialog1 = gcnew OpenFileDialog;
			openFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
			if (openFileDialog1->ShowDialog() == DialogResult::OK) {
				String^ text = File::ReadAllText(openFileDialog1->FileName);
				myText->Text = text;
			}
		}
		catch (Exception^ e) {
			MessageBox::Show("Error: " + e->Message);
		}
};

inline void saveToFile(RichTextBox^ myText)
{
	try {
		/*File::WriteAllText(data, myText->Text);*/
		SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog1->ShowDialog();
		File::WriteAllText(saveFileDialog1->FileName, myText->Text);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	};
}

inline void saveAndAdd(RichTextBox^ myText) {
	try {
		SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog1->ShowDialog();
		File::AppendAllText(saveFileDialog1->FileName, myText->Text);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	};
}
inline void save(RichTextBox^ myText) {
	try {
		SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog1->ShowDialog();
		File::WriteAllText(saveFileDialog1->FileName, myText->Text);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: " + ex->Message);
	};
}

inline void newFile(RichTextBox^ myText) {
	if(MessageBox::Show("Do you want to save changes?", "New File", MessageBoxButtons::YesNo) == System::Windows::Forms::DialogResult::Yes) {
		saveToFile(myText);
		myText->Clear();
	}
	else {
		myText->Clear();
	}
}

inline void change_language(System::String^ lang, System::Collections::Generic::List<System::Windows::Forms::ToolStripMenuItem^>^ myMenu)
{
	if (lang == "uk") {
		myMenu->default[0]->Text = "Файл";
		myMenu->default[1]->Text = "Зберегти";
		myMenu->default[2]->Text = "Відкрити";
		myMenu->default[3]->Text = "Зберегти як";
		myMenu->default[4]->Text = "Новий";
		myMenu->default[5]->Text = "Вийти";
		myMenu->default[6]->Text = "Настройки";
		myMenu->default[7]->Text = "Мова";
		myMenu->default[8]->Text = "АНГ";
		myMenu->default[9]->Text = "УКР";
		myMenu->default[10]->Text = "ФР";
		myMenu->default[11]->Text = "Більше інформації";
		myMenu->default[12]->Text = "Редагувати";
		myMenu->default[13]->Text = "Вирізати";
		myMenu->default[14]->Text = "Копіювати";
		myMenu->default[15]->Text = "Вставити";
		myMenu->default[16]->Text = "Вставити все";
		
	}

	else if (lang == "en") {
		myMenu->default[0]->Text = "File";
		myMenu->default[1]->Text = "Save";
		myMenu->default[2]->Text = "Open";
		myMenu->default[3]->Text = "Save As";
		myMenu->default[4]->Text = "New";
		myMenu->default[5]->Text = "Exit";
		myMenu->default[6]->Text = "Settings";
		myMenu->default[7]->Text = "Lang";
		myMenu->default[8]->Text = "EN";
		myMenu->default[9]->Text = "UKR";
		myMenu->default[10]->Text = "FR";
		myMenu->default[11]->Text = "More Information";
		myMenu->default[12]->Text = "Edit";
		myMenu->default[13]->Text = "Cut";
		myMenu->default[14]->Text = "Copy";
		myMenu->default[15]->Text = "Paste";
		myMenu->default[16]->Text = "Paste All";
		
	}

	else if (lang == "fr") {
		myMenu->default[0]->Text = "Fichier";
		myMenu->default[1]->Text = "Sauvegarder";
		myMenu->default[2]->Text = "Ouvrir";
		myMenu->default[3]->Text = "Enregistrer sous";
		myMenu->default[4]->Text = "Nouveau";
		myMenu->default[5]->Text = "Quitter";
		myMenu->default[6]->Text = "Param?tres";
		myMenu->default[7]->Text = "Langue";
		myMenu->default[8]->Text = "ANGL";
		myMenu->default[9]->Text = "UKR";
		myMenu->default[10]->Text = "FR";
		myMenu->default[11]->Text = "Plus d'informations";
		myMenu->default[12]->Text = "?diter";
		myMenu->default[13]->Text = "Couper";
		myMenu->default[14]->Text = "Copier";
		myMenu->default[15]->Text = "Coller";
		myMenu->default[16]->Text = "Tout coller";
	}
}


