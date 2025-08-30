#include "MyManuStrip.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace Lesson36Gui;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew MyManuStrip());
	return 0;
}