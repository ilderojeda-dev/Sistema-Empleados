#pragma once

namespace GestionEmpleados {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for FrmEmpleados
	/// </summary>
	public ref class FrmEmpleados : public System::Windows::Forms::Form
	{
	public:
		FrmEmpleados(void)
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
		~FrmEmpleados()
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
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ txtCodigo;
	private: System::Windows::Forms::TextBox^ txtNombre;
	private: System::Windows::Forms::TextBox^ txtCargo;
	private: System::Windows::Forms::TextBox^ txtBonificacion;
	private: System::Windows::Forms::TextBox^ txtSueldo;
	private: System::Windows::Forms::TextBox^ txtHoras;






	private: System::Windows::Forms::Button^ btnRegistrar;
	private: System::Windows::Forms::Button^ btnCalcular;



	private: System::Windows::Forms::Button^ btnEliminar;

	private: System::Windows::Forms::Button^ btnActualizar;

	private: System::Windows::Forms::Button^ btnBuscar;

	private: System::Windows::Forms::Button^ btnListar;
	private: System::Windows::Forms::Button^ btnLimpiar;
	private: System::Windows::Forms::ComboBox^ cboTipoEmpleado;




	private: System::Windows::Forms::ListView^ listView1;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ lblTotal;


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
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->txtCodigo = (gcnew System::Windows::Forms::TextBox());
			this->txtNombre = (gcnew System::Windows::Forms::TextBox());
			this->txtCargo = (gcnew System::Windows::Forms::TextBox());
			this->txtBonificacion = (gcnew System::Windows::Forms::TextBox());
			this->txtSueldo = (gcnew System::Windows::Forms::TextBox());
			this->txtHoras = (gcnew System::Windows::Forms::TextBox());
			this->btnRegistrar = (gcnew System::Windows::Forms::Button());
			this->btnCalcular = (gcnew System::Windows::Forms::Button());
			this->btnEliminar = (gcnew System::Windows::Forms::Button());
			this->btnActualizar = (gcnew System::Windows::Forms::Button());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->btnListar = (gcnew System::Windows::Forms::Button());
			this->btnLimpiar = (gcnew System::Windows::Forms::Button());
			this->cboTipoEmpleado = (gcnew System::Windows::Forms::ComboBox());
			this->listView1 = (gcnew System::Windows::Forms::ListView());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->lblTotal = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(101, 108);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(59, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Nombre:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(101, 61);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(54, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Codigo:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(525, 61);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(56, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Sueldo: ";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(101, 188);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(80, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Bonificación";
			this->label4->Click += gcnew System::EventHandler(this, &FrmEmpleados::label4_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(101, 148);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(50, 16);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Cargo: ";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(525, 148);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(41, 16);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Tipo: ";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(525, 108);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(50, 16);
			this->label7->TabIndex = 6;
			this->label7->Text = L"Horas: ";
			// 
			// txtCodigo
			// 
			this->txtCodigo->Location = System::Drawing::Point(220, 55);
			this->txtCodigo->Name = L"txtCodigo";
			this->txtCodigo->Size = System::Drawing::Size(277, 22);
			this->txtCodigo->TabIndex = 7;
			// 
			// txtNombre
			// 
			this->txtNombre->Location = System::Drawing::Point(220, 102);
			this->txtNombre->Name = L"txtNombre";
			this->txtNombre->Size = System::Drawing::Size(277, 22);
			this->txtNombre->TabIndex = 8;
			// 
			// txtCargo
			// 
			this->txtCargo->Location = System::Drawing::Point(220, 146);
			this->txtCargo->Name = L"txtCargo";
			this->txtCargo->Size = System::Drawing::Size(277, 22);
			this->txtCargo->TabIndex = 9;
			// 
			// txtBonificacion
			// 
			this->txtBonificacion->Location = System::Drawing::Point(220, 188);
			this->txtBonificacion->Name = L"txtBonificacion";
			this->txtBonificacion->Size = System::Drawing::Size(277, 22);
			this->txtBonificacion->TabIndex = 10;
			// 
			// txtSueldo
			// 
			this->txtSueldo->Location = System::Drawing::Point(618, 61);
			this->txtSueldo->Name = L"txtSueldo";
			this->txtSueldo->Size = System::Drawing::Size(277, 22);
			this->txtSueldo->TabIndex = 11;
			// 
			// txtHoras
			// 
			this->txtHoras->Location = System::Drawing::Point(618, 105);
			this->txtHoras->Name = L"txtHoras";
			this->txtHoras->Size = System::Drawing::Size(277, 22);
			this->txtHoras->TabIndex = 12;
			// 
			// btnRegistrar
			// 
			this->btnRegistrar->Location = System::Drawing::Point(83, 276);
			this->btnRegistrar->Name = L"btnRegistrar";
			this->btnRegistrar->Size = System::Drawing::Size(98, 34);
			this->btnRegistrar->TabIndex = 14;
			this->btnRegistrar->Text = L"Registrar";
			this->btnRegistrar->UseVisualStyleBackColor = true;
			// 
			// btnCalcular
			// 
			this->btnCalcular->Location = System::Drawing::Point(817, 276);
			this->btnCalcular->Name = L"btnCalcular";
			this->btnCalcular->Size = System::Drawing::Size(98, 34);
			this->btnCalcular->TabIndex = 15;
			this->btnCalcular->Text = L"Calcular";
			this->btnCalcular->UseVisualStyleBackColor = true;
			// 
			// btnEliminar
			// 
			this->btnEliminar->Location = System::Drawing::Point(669, 276);
			this->btnEliminar->Name = L"btnEliminar";
			this->btnEliminar->Size = System::Drawing::Size(98, 34);
			this->btnEliminar->TabIndex = 16;
			this->btnEliminar->Text = L"Eliminar";
			this->btnEliminar->UseVisualStyleBackColor = true;
			// 
			// btnActualizar
			// 
			this->btnActualizar->Location = System::Drawing::Point(516, 276);
			this->btnActualizar->Name = L"btnActualizar";
			this->btnActualizar->Size = System::Drawing::Size(98, 34);
			this->btnActualizar->TabIndex = 17;
			this->btnActualizar->Text = L"Actualizar";
			this->btnActualizar->UseVisualStyleBackColor = true;
			// 
			// btnBuscar
			// 
			this->btnBuscar->Location = System::Drawing::Point(374, 276);
			this->btnBuscar->Name = L"btnBuscar";
			this->btnBuscar->Size = System::Drawing::Size(98, 34);
			this->btnBuscar->TabIndex = 18;
			this->btnBuscar->Text = L"Buscar";
			this->btnBuscar->UseVisualStyleBackColor = true;
			// 
			// btnListar
			// 
			this->btnListar->Location = System::Drawing::Point(232, 276);
			this->btnListar->Name = L"btnListar";
			this->btnListar->Size = System::Drawing::Size(98, 34);
			this->btnListar->TabIndex = 19;
			this->btnListar->Text = L"Listar";
			this->btnListar->UseVisualStyleBackColor = true;
			// 
			// btnLimpiar
			// 
			this->btnLimpiar->Location = System::Drawing::Point(963, 276);
			this->btnLimpiar->Name = L"btnLimpiar";
			this->btnLimpiar->Size = System::Drawing::Size(98, 34);
			this->btnLimpiar->TabIndex = 20;
			this->btnLimpiar->Text = L"Limpiar";
			this->btnLimpiar->UseVisualStyleBackColor = true;
			// 
			// cboTipoEmpleado
			// 
			this->cboTipoEmpleado->FormattingEnabled = true;
			this->cboTipoEmpleado->Location = System::Drawing::Point(618, 148);
			this->cboTipoEmpleado->Name = L"cboTipoEmpleado";
			this->cboTipoEmpleado->Size = System::Drawing::Size(277, 24);
			this->cboTipoEmpleado->TabIndex = 21;
			// 
			// listView1
			// 
			this->listView1->HideSelection = false;
			this->listView1->Location = System::Drawing::Point(76, 320);
			this->listView1->Name = L"listView1";
			this->listView1->Size = System::Drawing::Size(999, 363);
			this->listView1->TabIndex = 22;
			this->listView1->UseCompatibleStateImageBehavior = false;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(835, 700);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(55, 20);
			this->label8->TabIndex = 23;
			this->label8->Text = L"Total: ";
			// 
			// lblTotal
			// 
			this->lblTotal->AutoSize = true;
			this->lblTotal->Location = System::Drawing::Point(929, 700);
			this->lblTotal->Name = L"lblTotal";
			this->lblTotal->Size = System::Drawing::Size(44, 16);
			this->lblTotal->TabIndex = 24;
			this->lblTotal->Text = L"Total: ";
			// 
			// FrmEmpleados
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1267, 798);
			this->Controls->Add(this->lblTotal);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->listView1);
			this->Controls->Add(this->cboTipoEmpleado);
			this->Controls->Add(this->btnLimpiar);
			this->Controls->Add(this->btnListar);
			this->Controls->Add(this->btnBuscar);
			this->Controls->Add(this->btnActualizar);
			this->Controls->Add(this->btnEliminar);
			this->Controls->Add(this->btnCalcular);
			this->Controls->Add(this->btnRegistrar);
			this->Controls->Add(this->txtHoras);
			this->Controls->Add(this->txtSueldo);
			this->Controls->Add(this->txtBonificacion);
			this->Controls->Add(this->txtCargo);
			this->Controls->Add(this->txtNombre);
			this->Controls->Add(this->txtCodigo);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"FrmEmpleados";
			this->Text = L"FrmEmpleados";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
