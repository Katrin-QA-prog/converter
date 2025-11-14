#pragma once

namespace Project6convert {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			this->radioButton1->Checked = true;
			this->radioButton1->Update();
			this->groupBox1->Update();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::TextBox^ txtkurs;
	protected:

	private: System::Windows::Forms::Label^ lblkurs;
	private: System::Windows::Forms::TextBox^ txtsum1;


	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::RadioButton^ radioButton4;
	private: System::Windows::Forms::RadioButton^ radioButton3;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::Label^ lblot;
	private: System::Windows::Forms::TextBox^ txtsum2;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ lblv;
	private: System::Windows::Forms::TextBox^ txtkon;
	private: System::Windows::Forms::Button^ btnconvert;



	private: System::Windows::Forms::Button^ btnclose;
	private: System::Windows::Forms::Label^ lblsms;


	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->txtkurs = (gcnew System::Windows::Forms::TextBox());
			this->lblkurs = (gcnew System::Windows::Forms::Label());
			this->txtsum1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->radioButton4 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton3 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->lblv = (gcnew System::Windows::Forms::Label());
			this->txtkon = (gcnew System::Windows::Forms::TextBox());
			this->lblot = (gcnew System::Windows::Forms::Label());
			this->txtsum2 = (gcnew System::Windows::Forms::TextBox());
			this->btnconvert = (gcnew System::Windows::Forms::Button());
			this->btnclose = (gcnew System::Windows::Forms::Button());
			this->lblsms = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->txtkurs);
			this->groupBox1->Controls->Add(this->lblkurs);
			this->groupBox1->Controls->Add(this->txtsum1);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->ForeColor = System::Drawing::SystemColors::HotTrack;
			this->groupBox1->Location = System::Drawing::Point(12, 12);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(289, 84);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Исходные данные";
			// 
			// txtkurs
			// 
			this->txtkurs->Location = System::Drawing::Point(181, 51);
			this->txtkurs->Name = L"txtkurs";
			this->txtkurs->Size = System::Drawing::Size(100, 22);
			this->txtkurs->TabIndex = 3;
			this->txtkurs->TextChanged += gcnew System::EventHandler(this, &MyForm::txtkurs_TextChanged);
			this->txtkurs->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::txtkurs_KeyPress);
			this->txtkurs->Leave += gcnew System::EventHandler(this, &MyForm::txtkurs_Leave);
			// 
			// lblkurs
			// 
			this->lblkurs->AutoSize = true;
			this->lblkurs->ForeColor = System::Drawing::SystemColors::ControlText;
			this->lblkurs->Location = System::Drawing::Point(7, 51);
			this->lblkurs->Name = L"lblkurs";
			this->lblkurs->Size = System::Drawing::Size(0, 16);
			this->lblkurs->TabIndex = 2;
			// 
			// txtsum1
			// 
			this->txtsum1->Location = System::Drawing::Point(181, 19);
			this->txtsum1->Name = L"txtsum1";
			this->txtsum1->Size = System::Drawing::Size(100, 22);
			this->txtsum1->TabIndex = 1;
			this->txtsum1->TextChanged += gcnew System::EventHandler(this, &MyForm::txtsum1_TextChanged);
			this->txtsum1->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::textBox1_KeyPress);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::SystemColors::ControlText;
			this->label1->Location = System::Drawing::Point(7, 22);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(168, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Сумма для конвертации:";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->radioButton4);
			this->groupBox2->Controls->Add(this->radioButton3);
			this->groupBox2->Controls->Add(this->radioButton2);
			this->groupBox2->Controls->Add(this->radioButton1);
			this->groupBox2->ForeColor = System::Drawing::SystemColors::HotTrack;
			this->groupBox2->Location = System::Drawing::Point(307, 13);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(230, 136);
			this->groupBox2->TabIndex = 1;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Направление конвертации";
			this->groupBox2->Enter += gcnew System::EventHandler(this, &MyForm::groupBox2_Enter);
			// 
			// radioButton4
			// 
			this->radioButton4->AutoSize = true;
			this->radioButton4->ForeColor = System::Drawing::SystemColors::ControlText;
			this->radioButton4->Location = System::Drawing::Point(7, 101);
			this->radioButton4->Name = L"radioButton4";
			this->radioButton4->Size = System::Drawing::Size(115, 20);
			this->radioButton4->TabIndex = 3;
			this->radioButton4->TabStop = true;
			this->radioButton4->Text = L"Рубли в евро";
			this->radioButton4->UseVisualStyleBackColor = true;
			this->radioButton4->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton4_CheckedChanged);
			// 
			// radioButton3
			// 
			this->radioButton3->AutoSize = true;
			this->radioButton3->ForeColor = System::Drawing::SystemColors::ControlText;
			this->radioButton3->Location = System::Drawing::Point(7, 75);
			this->radioButton3->Name = L"radioButton3";
			this->radioButton3->Size = System::Drawing::Size(117, 20);
			this->radioButton3->TabIndex = 2;
			this->radioButton3->TabStop = true;
			this->radioButton3->Text = L"Евро в рубли";
			this->radioButton3->UseVisualStyleBackColor = true;
			this->radioButton3->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton3_CheckedChanged);
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->ForeColor = System::Drawing::SystemColors::ControlText;
			this->radioButton2->Location = System::Drawing::Point(7, 49);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(140, 20);
			this->radioButton2->TabIndex = 1;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Рубли в доллары";
			this->radioButton2->UseVisualStyleBackColor = true;
			this->radioButton2->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton2_CheckedChanged);
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->ForeColor = System::Drawing::SystemColors::ControlText;
			this->radioButton1->Location = System::Drawing::Point(7, 22);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(140, 20);
			this->radioButton1->TabIndex = 0;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Доллары в рубли";
			this->radioButton1->UseVisualStyleBackColor = true;
			this->radioButton1->CheckedChanged += gcnew System::EventHandler(this, &MyForm::radioButton1_CheckedChanged);
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->label5);
			this->groupBox3->Controls->Add(this->lblv);
			this->groupBox3->Controls->Add(this->txtkon);
			this->groupBox3->Controls->Add(this->lblot);
			this->groupBox3->Controls->Add(this->txtsum2);
			this->groupBox3->ForeColor = System::Drawing::SystemColors::HotTrack;
			this->groupBox3->Location = System::Drawing::Point(19, 107);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(289, 79);
			this->groupBox3->TabIndex = 2;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Результат конвертации";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->ForeColor = System::Drawing::SystemColors::ControlText;
			this->label5->Location = System::Drawing::Point(144, 43);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(14, 16);
			this->label5->TabIndex = 4;
			this->label5->Text = L"=";
			// 
			// lblv
			// 
			this->lblv->AutoSize = true;
			this->lblv->ForeColor = System::Drawing::SystemColors::ControlText;
			this->lblv->Location = System::Drawing::Point(249, 44);
			this->lblv->Name = L"lblv";
			this->lblv->Size = System::Drawing::Size(0, 16);
			this->lblv->TabIndex = 3;
			// 
			// txtkon
			// 
			this->txtkon->Location = System::Drawing::Point(164, 38);
			this->txtkon->Name = L"txtkon";
			this->txtkon->ReadOnly = true;
			this->txtkon->Size = System::Drawing::Size(79, 22);
			this->txtkon->TabIndex = 2;
			this->txtkon->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// lblot
			// 
			this->lblot->AutoSize = true;
			this->lblot->ForeColor = System::Drawing::SystemColors::ControlText;
			this->lblot->Location = System::Drawing::Point(98, 45);
			this->lblot->Name = L"lblot";
			this->lblot->Size = System::Drawing::Size(0, 16);
			this->lblot->TabIndex = 1;
			// 
			// txtsum2
			// 
			this->txtsum2->Location = System::Drawing::Point(6, 45);
			this->txtsum2->Name = L"txtsum2";
			this->txtsum2->ReadOnly = true;
			this->txtsum2->Size = System::Drawing::Size(86, 22);
			this->txtsum2->TabIndex = 0;
			this->txtsum2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// btnconvert
			// 
			this->btnconvert->Location = System::Drawing::Point(307, 157);
			this->btnconvert->Name = L"btnconvert";
			this->btnconvert->Size = System::Drawing::Size(141, 29);
			this->btnconvert->TabIndex = 3;
			this->btnconvert->Text = L"Конвертировать";
			this->btnconvert->UseVisualStyleBackColor = true;
			this->btnconvert->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// btnclose
			// 
			this->btnclose->Location = System::Drawing::Point(457, 155);
			this->btnclose->Name = L"btnclose";
			this->btnclose->Size = System::Drawing::Size(80, 30);
			this->btnclose->TabIndex = 4;
			this->btnclose->Text = L"Закрыть";
			this->btnclose->UseVisualStyleBackColor = true;
			this->btnclose->Click += gcnew System::EventHandler(this, &MyForm::btnclose_Click);
			// 
			// lblsms
			// 
			this->lblsms->AutoSize = true;
			this->lblsms->Location = System::Drawing::Point(26, 99);
			this->lblsms->Name = L"lblsms";
			this->lblsms->Size = System::Drawing::Size(0, 16);
			this->lblsms->TabIndex = 5;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->AutoSize = true;
			this->ClientSize = System::Drawing::Size(549, 198);
			this->Controls->Add(this->lblsms);
			this->Controls->Add(this->btnclose);
			this->Controls->Add(this->btnconvert);
			this->Controls->Add(this->groupBox3);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"АРМ оператора обменного пункта";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void groupBox2_Enter(System::Object^ sender, System::EventArgs^ e) {
}
private: void ValidateFields() {
	// Сбросить цвет фона полей на стандартный белый
	this->txtsum1->BackColor = System::Drawing::Color::White;
	this->txtkurs->BackColor = System::Drawing::Color::White;

	// Проверить поля и подсветить пустые розовым цветом
	if (String::IsNullOrWhiteSpace(this->txtsum1->Text)) {
		this->txtsum1->BackColor = System::Drawing::Color::LightPink;
	}

	if (String::IsNullOrWhiteSpace(this->txtkurs->Text)) {
		this->txtkurs->BackColor = System::Drawing::Color::LightPink;
	}
}
System::String^ kurs1 = L""; // Доллары в рубли
System::String^ kurs2 = L""; // Рубли в доллары
System::String^ kurs3 = L""; // Евро в рубли
System::String^ kurs4 = L"";
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	ValidateFields();
	if (String::IsNullOrWhiteSpace(txtsum1->Text) || String::IsNullOrWhiteSpace(txtkurs->Text))
	{
		this->lblsms->Text = L"Заполните пустые поля!";
		this->txtsum2->Text = L"";
		this->txtkon->Text = L"";
		return; // Выходим из метода, если поля не заполнены
	}

	// Если поля заполнены, выполняем конвертацию
	try {
		double i1 = Convert::ToDouble(txtsum1->Text);
		double i2 = Convert::ToDouble(txtkurs->Text);
		if (radioButton1->Checked || radioButton3->Checked) {
			double i3 = i1 * i2;
			i3 = Math::Floor(i3 * 100) / 100;
			this->txtkon->Text = i3.ToString("F2"); // Формат с 2 знаками после запятой
			this->txtsum2->Text = i1.ToString("F2");
		}
		else if (radioButton2->Checked || radioButton4->Checked) {
			double i3 = i1 / i2;
			i3 = Math::Floor(i3 * 100) / 100;
			this->txtkon->Text = i3.ToString("F2"); // Формат с 2 знаками после запятой
			this->txtsum2->Text = i1.ToString("F2");
		}
	}
	catch (Exception^ ex) {
		this->lblkurs->Text = L"Ошибка ввода данных!";
		this->txtsum2->Text = L"";
		this->txtkon->Text = L"";
	}
}
private: System::Void btnclose_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void txtsum1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtsum1->BackColor = System::Drawing::Color::White;
	lblsms->Text = "";
}
private: System::Void txtsum1_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
}
private: System::Void radioButton1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtsum2->Text = L"";
	this->txtkon->Text = L"";
	this->lblot->Text = L"$";
	this->lblv->Text = L"₽";
	this->lblkurs->Text = L"Курс обмена (₽ / $):";
	this->txtkurs->Text = kurs1;
}
private: System::Void radioButton2_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtsum2->Text = L"";
	this->txtkon->Text = L"";
	this->lblot->Text = L"₽";
	this->lblv->Text = L"$";
	this->lblkurs->Text = L"Курс обмена (₽ / $):";
	this->txtkurs->Text = kurs2;
}
private: System::Void radioButton3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtsum2->Text = L"";
	this->txtkon->Text = L"";
	this->lblot->Text = L"€";
	this->lblv->Text = L"₽";
	this->lblkurs->Text = L"Курс обмена (₽ / €):";
	this->txtkurs->Text = kurs3;
}
private: System::Void radioButton4_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtsum2->Text = L"";
	this->txtkon->Text = L"";
	this->lblot->Text = L"₽";
	this->lblv->Text = L"€";
	this->lblkurs->Text = L"Курс обмена (₽ / €):";
	this->txtkurs->Text = kurs4;
}
private: System::Void textBox1_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	TextBox^ textBox = (TextBox^)sender;
	String^ text = textBox->Text;

	// Разрешаем: цифры, запятую и Backspace (8)
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != ',' && e->KeyChar != 8) {
		e->Handled = true;
		return;
	}

	// Запрещаем запятую в начале
	if (e->KeyChar == ',' && textBox->SelectionStart == 0) {
		e->Handled = true;
		return;
	}

	// Запрещаем несколько запятых
	if (e->KeyChar == ',' && text->Contains(",")) {
		e->Handled = true;
		return;
	}

	// Если текст уже содержит запятую
	if (text->Contains(",")) {
		int commaPos = text->IndexOf(",");
		int cursorPos = textBox->SelectionStart;

		// Если курсор после запятой и уже есть 2 цифры
		if (cursorPos > commaPos && text->Substring(commaPos + 1)->Length >= 2) {
			// Разрешаем только Backspace
			if (e->KeyChar != 8) {
				e->Handled = true;
			}
		}
	}
}
private: System::Void txtkurs_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	TextBox^ textBox = (TextBox^)sender;
	String^ text = textBox->Text;
	lblsms->Text = "";
	// Разрешаем: цифры, запятую и Backspace (8)
	if (!Char::IsDigit(e->KeyChar) && e->KeyChar != ',' && e->KeyChar != 8) {
		e->Handled = true;
		return;
	}

	// Запрещаем запятую в начале
	if (e->KeyChar == ',' && textBox->SelectionStart == 0) {
		e->Handled = true;
		return;
	}

	// Запрещаем несколько запятых
	if (e->KeyChar == ',' && text->Contains(",")) {
		e->Handled = true;
		return;
	}

	// Если текст уже содержит запятую
	if (text->Contains(",")) {
		int commaPos = text->IndexOf(",");
		int cursorPos = textBox->SelectionStart;

		// Если курсор после запятой и уже есть 2 цифры
		if (cursorPos > commaPos && text->Substring(commaPos + 1)->Length >= 2) {
			// Разрешаем только Backspace
			if (e->KeyChar != 8) {
				e->Handled = true;
			}
		}
	}
}
private: System::Void txtkurs_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	this->txtkurs->BackColor = System::Drawing::Color::White;
	if (radioButton1->Checked) kurs1 = txtkurs->Text;
	else if (radioButton2->Checked) kurs2 = txtkurs->Text;
	else if (radioButton3->Checked) kurs3 = txtkurs->Text;
	else if (radioButton4->Checked) kurs4 = txtkurs->Text;
}
private: String^ FormatKurs(String^ kurs) {
	if (String::IsNullOrEmpty(kurs)) return kurs;

	// Если курс уже содержит запятую, оставляем как есть
	if (kurs->Contains(",")) return kurs;

	// Если курс целый, добавляем ",00"
	return kurs + ",00";
}
private: System::Void txtkurs_Leave(System::Object^ sender, System::EventArgs^ e) {
	if (!txtkurs->Text->Contains(",")) {
		txtkurs->Text = txtkurs->Text + ",00";
	}
}
};
}
