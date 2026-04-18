#pragma once

#include "frmAbout.h"
#include "BubbleSort.h"

namespace OSmetod {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for frmMain
	/// </summary>
	public ref class frmMain : public System::Windows::Forms::Form
	{
	public:
		frmMain(void)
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
		~frmMain()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ mnsMain;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiFile;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiNew;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiLoad;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiSave;
	protected:

	protected:




	private: System::Windows::Forms::ToolStripSeparator^ toolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiClose;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiProcess;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiStart;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiStop;
	private: System::Windows::Forms::ToolStripMenuItem^ tmsiParams;
	private: System::Windows::Forms::ToolStripMenuItem^ tmsiInfo;
	private: System::Windows::Forms::ToolStripMenuItem^ tmsiHelp;
	private: System::Windows::Forms::ToolStripMenuItem^ tmsiAbout;








	private: System::Windows::Forms::ToolStrip^ tsMain;
	private: System::Windows::Forms::ToolStripButton^ tsbNew;
	private: System::Windows::Forms::ToolStripButton^ tsbOpen;
	private: System::Windows::Forms::ToolStripButton^ tsbSave;




	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator1;
	private: System::Windows::Forms::ToolStripButton^ tsbExecute;
	private: System::Windows::Forms::ToolStripButton^ tsbCancel;


	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator2;
	private: System::Windows::Forms::ToolStripButton^ tsbAbout;

	private: System::Windows::Forms::ImageList^ imageList1;
	private: System::Windows::Forms::StatusStrip^ stMain;
	private: System::Windows::Forms::ToolStripStatusLabel^ tslInfo;
	private: System::Windows::Forms::ToolStripProgressBar^ tspMain;



	private: System::Windows::Forms::SplitContainer^ scMain;

	private: System::Windows::Forms::Panel^ pnlview;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::PictureBox^ pbMain;
	private: System::Windows::Forms::Panel^ pnlInfo;
	private: System::Windows::Forms::TextBox^ txbInfo;




	private: System::Windows::Forms::Label^ lblInfo;

	private: System::Windows::Forms::SplitContainer^ scView;
	private: System::Windows::Forms::TreeView^ tvMain;
	private: System::Windows::Forms::ListView^ lvMain;



	private: System::Windows::Forms::ColumnHeader^ col1;
	private: System::Windows::Forms::ColumnHeader^ col2;
	private: System::Windows::Forms::ColumnHeader^ col3;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::ToolStripButton^ tsbexit;
	private: System::Windows::Forms::ToolStripButton^ tsbInfo;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip2;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip3;
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmMain::typeid));
			System::Windows::Forms::TreeNode^ treeNode1 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №1"));
			System::Windows::Forms::TreeNode^ treeNode2 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №2.1"));
			System::Windows::Forms::TreeNode^ treeNode3 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №2.2"));
			System::Windows::Forms::TreeNode^ treeNode4 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №2", gcnew cli::array< System::Windows::Forms::TreeNode^  >(2) {
				treeNode2,
					treeNode3
			}));
			System::Windows::Forms::TreeNode^ treeNode5 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №3.1.1"));
			System::Windows::Forms::TreeNode^ treeNode6 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №3.1", gcnew cli::array< System::Windows::Forms::TreeNode^  >(1) { treeNode5 }));
			System::Windows::Forms::TreeNode^ treeNode7 = (gcnew System::Windows::Forms::TreeNode(L"Вузол №3", gcnew cli::array< System::Windows::Forms::TreeNode^  >(1) { treeNode6 }));
			System::Windows::Forms::ListViewItem^ listViewItem1 = (gcnew System::Windows::Forms::ListViewItem(gcnew cli::array< System::String^  >(3) {
				L"Елемент №1",
					L"1", L"2"
			}, -1));
			System::Windows::Forms::ListViewItem^ listViewItem2 = (gcnew System::Windows::Forms::ListViewItem(L"Елемент №2"));
			System::Windows::Forms::ListViewItem^ listViewItem3 = (gcnew System::Windows::Forms::ListViewItem(L"Елемент №3"));
			System::Windows::Forms::ListViewItem^ listViewItem4 = (gcnew System::Windows::Forms::ListViewItem(L"Елемент №4"));
			this->mnsMain = (gcnew System::Windows::Forms::MenuStrip());
			this->tsmiFile = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiNew = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiLoad = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiSave = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->tsmiClose = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiProcess = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiStart = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiStop = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tmsiParams = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tmsiInfo = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tmsiHelp = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tmsiAbout = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsMain = (gcnew System::Windows::Forms::ToolStrip());
			this->tsbNew = (gcnew System::Windows::Forms::ToolStripButton());
			this->tsbOpen = (gcnew System::Windows::Forms::ToolStripButton());
			this->tsbSave = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->tsbExecute = (gcnew System::Windows::Forms::ToolStripButton());
			this->tsbCancel = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->tsbAbout = (gcnew System::Windows::Forms::ToolStripButton());
			this->tsbexit = (gcnew System::Windows::Forms::ToolStripButton());
			this->tsbInfo = (gcnew System::Windows::Forms::ToolStripButton());
			this->imageList1 = (gcnew System::Windows::Forms::ImageList(this->components));
			this->stMain = (gcnew System::Windows::Forms::StatusStrip());
			this->tslInfo = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->tspMain = (gcnew System::Windows::Forms::ToolStripProgressBar());
			this->scMain = (gcnew System::Windows::Forms::SplitContainer());
			this->pnlview = (gcnew System::Windows::Forms::Panel());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->pbMain = (gcnew System::Windows::Forms::PictureBox());
			this->pnlInfo = (gcnew System::Windows::Forms::Panel());
			this->txbInfo = (gcnew System::Windows::Forms::TextBox());
			this->lblInfo = (gcnew System::Windows::Forms::Label());
			this->scView = (gcnew System::Windows::Forms::SplitContainer());
			this->tvMain = (gcnew System::Windows::Forms::TreeView());
			this->lvMain = (gcnew System::Windows::Forms::ListView());
			this->col1 = (gcnew System::Windows::Forms::ColumnHeader());
			this->col2 = (gcnew System::Windows::Forms::ColumnHeader());
			this->col3 = (gcnew System::Windows::Forms::ColumnHeader());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->contextMenuStrip2 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->contextMenuStrip3 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->mnsMain->SuspendLayout();
			this->tsMain->SuspendLayout();
			this->stMain->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->scMain))->BeginInit();
			this->scMain->Panel1->SuspendLayout();
			this->scMain->Panel2->SuspendLayout();
			this->scMain->SuspendLayout();
			this->pnlview->SuspendLayout();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbMain))->BeginInit();
			this->pnlInfo->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->scView))->BeginInit();
			this->scView->Panel1->SuspendLayout();
			this->scView->Panel2->SuspendLayout();
			this->scView->SuspendLayout();
			this->SuspendLayout();
			// 
			// mnsMain
			// 
			this->mnsMain->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->tsmiFile, this->tsmiProcess,
					this->tmsiInfo
			});
			this->mnsMain->Location = System::Drawing::Point(0, 0);
			this->mnsMain->Name = L"mnsMain";
			this->mnsMain->Size = System::Drawing::Size(768, 24);
			this->mnsMain->TabIndex = 0;
			this->mnsMain->Text = L"menuStrip1";
			// 
			// tsmiFile
			// 
			this->tsmiFile->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->tsmiNew, this->tsmiLoad,
					this->tsmiSave, this->toolStripMenuItem1, this->tsmiClose
			});
			this->tsmiFile->Name = L"tsmiFile";
			this->tsmiFile->Size = System::Drawing::Size(48, 20);
			this->tsmiFile->Text = L"Файл";
			// 
			// tsmiNew
			// 
			this->tsmiNew->Name = L"tsmiNew";
			this->tsmiNew->Size = System::Drawing::Size(180, 22);
			this->tsmiNew->Text = L"Новий";
			this->tsmiNew->Click += gcnew System::EventHandler(this, &frmMain::tsbNew_Click);
			// 
			// tsmiLoad
			// 
			this->tsmiLoad->Name = L"tsmiLoad";
			this->tsmiLoad->Size = System::Drawing::Size(180, 22);
			this->tsmiLoad->Text = L"Відкрити";
			// 
			// tsmiSave
			// 
			this->tsmiSave->Name = L"tsmiSave";
			this->tsmiSave->Size = System::Drawing::Size(180, 22);
			this->tsmiSave->Text = L"Зберегти";
			// 
			// toolStripMenuItem1
			// 
			this->toolStripMenuItem1->Name = L"toolStripMenuItem1";
			this->toolStripMenuItem1->Size = System::Drawing::Size(177, 6);
			// 
			// tsmiClose
			// 
			this->tsmiClose->Name = L"tsmiClose";
			this->tsmiClose->Size = System::Drawing::Size(180, 22);
			this->tsmiClose->Text = L"Закрити";
			this->tsmiClose->Click += gcnew System::EventHandler(this, &frmMain::tsbexit_Click);
			// 
			// tsmiProcess
			// 
			this->tsmiProcess->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->tsmiStart,
					this->tsmiStop, this->tmsiParams
			});
			this->tsmiProcess->Name = L"tsmiProcess";
			this->tsmiProcess->Size = System::Drawing::Size(61, 20);
			this->tsmiProcess->Text = L"Процес";
			// 
			// tsmiStart
			// 
			this->tsmiStart->Name = L"tsmiStart";
			this->tsmiStart->Size = System::Drawing::Size(180, 22);
			this->tsmiStart->Text = L"Почати";
			// 
			// tsmiStop
			// 
			this->tsmiStop->Name = L"tsmiStop";
			this->tsmiStop->Size = System::Drawing::Size(180, 22);
			this->tsmiStop->Text = L"Зупинити";
			// 
			// tmsiParams
			// 
			this->tmsiParams->Name = L"tmsiParams";
			this->tmsiParams->Size = System::Drawing::Size(180, 22);
			this->tmsiParams->Text = L"Параметри";
			// 
			// tmsiInfo
			// 
			this->tmsiInfo->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->tmsiHelp, this->tmsiAbout });
			this->tmsiInfo->Name = L"tmsiInfo";
			this->tmsiInfo->Size = System::Drawing::Size(83, 20);
			this->tmsiInfo->Text = L"Інформація";
			// 
			// tmsiHelp
			// 
			this->tmsiHelp->Name = L"tmsiHelp";
			this->tmsiHelp->Size = System::Drawing::Size(180, 22);
			this->tmsiHelp->Text = L"Допомога";
			// 
			// tmsiAbout
			// 
			this->tmsiAbout->Name = L"tmsiAbout";
			this->tmsiAbout->Size = System::Drawing::Size(180, 22);
			this->tmsiAbout->Text = L"Про програму";
			this->tmsiAbout->Click += gcnew System::EventHandler(this, &frmMain::tmsiAbout_Click);
			// 
			// tsMain
			// 
			this->tsMain->ImageScalingSize = System::Drawing::Size(32, 32);
			this->tsMain->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(10) {
				this->tsbNew, this->tsbOpen,
					this->tsbSave, this->toolStripSeparator1, this->tsbExecute, this->tsbCancel, this->toolStripSeparator2, this->tsbAbout, this->tsbexit,
					this->tsbInfo
			});
			this->tsMain->Location = System::Drawing::Point(0, 24);
			this->tsMain->Name = L"tsMain";
			this->tsMain->Size = System::Drawing::Size(768, 39);
			this->tsMain->TabIndex = 1;
			// 
			// tsbNew
			// 
			this->tsbNew->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbNew->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbNew.Image")));
			this->tsbNew->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbNew->Name = L"tsbNew";
			this->tsbNew->Size = System::Drawing::Size(36, 36);
			this->tsbNew->Text = L"Новий";
			this->tsbNew->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageAboveText;
			this->tsbNew->Click += gcnew System::EventHandler(this, &frmMain::tsbNew_Click);
			// 
			// tsbOpen
			// 
			this->tsbOpen->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbOpen->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbOpen.Image")));
			this->tsbOpen->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbOpen->Name = L"tsbOpen";
			this->tsbOpen->Size = System::Drawing::Size(36, 36);
			this->tsbOpen->Text = L"toolStripButton4";
			// 
			// tsbSave
			// 
			this->tsbSave->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbSave->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbSave.Image")));
			this->tsbSave->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbSave->Name = L"tsbSave";
			this->tsbSave->Size = System::Drawing::Size(36, 36);
			this->tsbSave->Text = L"toolStripButton3";
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(6, 39);
			// 
			// tsbExecute
			// 
			this->tsbExecute->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbExecute->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbExecute.Image")));
			this->tsbExecute->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbExecute->Name = L"tsbExecute";
			this->tsbExecute->Size = System::Drawing::Size(36, 36);
			this->tsbExecute->Text = L"toolStripButton5";
			this->tsbExecute->Click += gcnew System::EventHandler(this, &frmMain::tsbExecute_Click);
			// 
			// tsbCancel
			// 
			this->tsbCancel->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbCancel->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbCancel.Image")));
			this->tsbCancel->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbCancel->Name = L"tsbCancel";
			this->tsbCancel->Size = System::Drawing::Size(36, 36);
			this->tsbCancel->Text = L"toolStripButton6";
			// 
			// toolStripSeparator2
			// 
			this->toolStripSeparator2->Name = L"toolStripSeparator2";
			this->toolStripSeparator2->Size = System::Drawing::Size(6, 39);
			// 
			// tsbAbout
			// 
			this->tsbAbout->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbAbout->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbAbout.Image")));
			this->tsbAbout->ImageScaling = System::Windows::Forms::ToolStripItemImageScaling::None;
			this->tsbAbout->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbAbout->Name = L"tsbAbout";
			this->tsbAbout->Size = System::Drawing::Size(36, 36);
			this->tsbAbout->Text = L"toolStripButton1";
			this->tsbAbout->Click += gcnew System::EventHandler(this, &frmMain::tmsiAbout_Click);
			// 
			// tsbexit
			// 
			this->tsbexit->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbexit->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbexit.Image")));
			this->tsbexit->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbexit->Name = L"tsbexit";
			this->tsbexit->Size = System::Drawing::Size(36, 36);
			this->tsbexit->Text = L"Start";
			this->tsbexit->ToolTipText = L"Example";
			this->tsbexit->Click += gcnew System::EventHandler(this, &frmMain::tsbexit_Click);
			// 
			// tsbInfo
			// 
			this->tsbInfo->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->tsbInfo->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"tsbInfo.Image")));
			this->tsbInfo->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->tsbInfo->Name = L"tsbInfo";
			this->tsbInfo->Size = System::Drawing::Size(36, 36);
			this->tsbInfo->Text = L"Info";
			this->tsbInfo->Click += gcnew System::EventHandler(this, &frmMain::tsbInfo_Click);
			// 
			// imageList1
			// 
			this->imageList1->ImageStream = (cli::safe_cast<System::Windows::Forms::ImageListStreamer^>(resources->GetObject(L"imageList1.ImageStream")));
			this->imageList1->TransparentColor = System::Drawing::Color::Transparent;
			this->imageList1->Images->SetKeyName(0, L"document_empty.png");
			this->imageList1->Images->SetKeyName(1, L"folder.png");
			this->imageList1->Images->SetKeyName(2, L"disk.png");
			this->imageList1->Images->SetKeyName(3, L"control_play_blue.png");
			this->imageList1->Images->SetKeyName(4, L"control_stop_blue.png");
			this->imageList1->Images->SetKeyName(5, L"information.png");
			// 
			// stMain
			// 
			this->stMain->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->tslInfo, this->tspMain });
			this->stMain->Location = System::Drawing::Point(0, 481);
			this->stMain->Name = L"stMain";
			this->stMain->Size = System::Drawing::Size(768, 22);
			this->stMain->TabIndex = 2;
			this->stMain->Text = L"statusStrip1";
			// 
			// tslInfo
			// 
			this->tslInfo->AutoSize = false;
			this->tslInfo->Name = L"tslInfo";
			this->tslInfo->Size = System::Drawing::Size(120, 17);
			this->tslInfo->Text = L"Інформація";
			this->tslInfo->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// tspMain
			// 
			this->tspMain->Name = L"tspMain";
			this->tspMain->Size = System::Drawing::Size(100, 16);
			// 
			// scMain
			// 
			this->scMain->Dock = System::Windows::Forms::DockStyle::Fill;
			this->scMain->Location = System::Drawing::Point(0, 63);
			this->scMain->Name = L"scMain";
			// 
			// scMain.Panel1
			// 
			this->scMain->Panel1->Controls->Add(this->pnlview);
			this->scMain->Panel1->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			// 
			// scMain.Panel2
			// 
			this->scMain->Panel2->Controls->Add(this->scView);
			this->scMain->Panel2->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->scMain->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->scMain->Size = System::Drawing::Size(768, 418);
			this->scMain->SplitterDistance = 255;
			this->scMain->TabIndex = 8;
			// 
			// pnlview
			// 
			this->pnlview->Controls->Add(this->panel1);
			this->pnlview->Controls->Add(this->pnlInfo);
			this->pnlview->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlview->Location = System::Drawing::Point(0, 0);
			this->pnlview->Name = L"pnlview";
			this->pnlview->Size = System::Drawing::Size(255, 418);
			this->pnlview->TabIndex = 6;
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->pbMain);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(255, 318);
			this->panel1->TabIndex = 7;
			// 
			// pbMain
			// 
			this->pbMain->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pbMain->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbMain.Image")));
			this->pbMain->Location = System::Drawing::Point(0, 0);
			this->pbMain->Name = L"pbMain";
			this->pbMain->Size = System::Drawing::Size(255, 318);
			this->pbMain->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbMain->TabIndex = 0;
			this->pbMain->TabStop = false;
			// 
			// pnlInfo
			// 
			this->pnlInfo->Controls->Add(this->txbInfo);
			this->pnlInfo->Controls->Add(this->lblInfo);
			this->pnlInfo->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->pnlInfo->Location = System::Drawing::Point(0, 318);
			this->pnlInfo->Name = L"pnlInfo";
			this->pnlInfo->Size = System::Drawing::Size(255, 100);
			this->pnlInfo->TabIndex = 2;
			// 
			// txbInfo
			// 
			this->txbInfo->Location = System::Drawing::Point(95, 14);
			this->txbInfo->Multiline = true;
			this->txbInfo->Name = L"txbInfo";
			this->txbInfo->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->txbInfo->Size = System::Drawing::Size(99, 42);
			this->txbInfo->TabIndex = 1;
			this->txbInfo->Text = L"10000";
			// 
			// lblInfo
			// 
			this->lblInfo->AutoSize = true;
			this->lblInfo->Location = System::Drawing::Point(17, 17);
			this->lblInfo->Name = L"lblInfo";
			this->lblInfo->Size = System::Drawing::Size(55, 39);
			this->lblInfo->TabIndex = 0;
			this->lblInfo->Text = L"Мітка №1\r\ntest\r\n456";
			// 
			// scView
			// 
			this->scView->Dock = System::Windows::Forms::DockStyle::Fill;
			this->scView->Location = System::Drawing::Point(0, 0);
			this->scView->Name = L"scView";
			// 
			// scView.Panel1
			// 
			this->scView->Panel1->Controls->Add(this->tvMain);
			this->scView->Panel1->RightToLeft = System::Windows::Forms::RightToLeft::No;
			// 
			// scView.Panel2
			// 
			this->scView->Panel2->Controls->Add(this->lvMain);
			this->scView->Panel2->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->scView->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->scView->Size = System::Drawing::Size(509, 418);
			this->scView->SplitterDistance = 224;
			this->scView->TabIndex = 8;
			// 
			// tvMain
			// 
			this->tvMain->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tvMain->Location = System::Drawing::Point(0, 0);
			this->tvMain->Name = L"tvMain";
			treeNode1->Name = L"Node0";
			treeNode1->Text = L"Вузол №1";
			treeNode2->Name = L"Node4";
			treeNode2->Text = L"Вузол №2.1";
			treeNode3->Name = L"Node5";
			treeNode3->Text = L"Вузол №2.2";
			treeNode4->Name = L"Node1";
			treeNode4->Text = L"Вузол №2";
			treeNode5->Name = L"Node7";
			treeNode5->Text = L"Вузол №3.1.1";
			treeNode6->Name = L"Node6";
			treeNode6->Text = L"Вузол №3.1";
			treeNode7->Name = L"Node2";
			treeNode7->Text = L"Вузол №3";
			this->tvMain->Nodes->AddRange(gcnew cli::array< System::Windows::Forms::TreeNode^  >(3) { treeNode1, treeNode4, treeNode7 });
			this->tvMain->Size = System::Drawing::Size(224, 418);
			this->tvMain->TabIndex = 4;
			// 
			// lvMain
			// 
			this->lvMain->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(3) { this->col1, this->col2, this->col3 });
			this->lvMain->Dock = System::Windows::Forms::DockStyle::Fill;
			this->lvMain->GridLines = true;
			this->lvMain->HideSelection = false;
			this->lvMain->Items->AddRange(gcnew cli::array< System::Windows::Forms::ListViewItem^  >(4) {
				listViewItem1, listViewItem2,
					listViewItem3, listViewItem4
			});
			this->lvMain->Location = System::Drawing::Point(0, 0);
			this->lvMain->Name = L"lvMain";
			this->lvMain->Size = System::Drawing::Size(281, 418);
			this->lvMain->TabIndex = 5;
			this->lvMain->UseCompatibleStateImageBehavior = false;
			this->lvMain->View = System::Windows::Forms::View::Details;
			// 
			// col1
			// 
			this->col1->Text = L"Назва";
			this->col1->Width = 78;
			// 
			// col2
			// 
			this->col2->Text = L"Параметр №1";
			this->col2->Width = 86;
			// 
			// col3
			// 
			this->col3->Text = L"Параметр №2";
			this->col3->Width = 94;
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			// 
			// contextMenuStrip2
			// 
			this->contextMenuStrip2->Name = L"contextMenuStrip2";
			this->contextMenuStrip2->Size = System::Drawing::Size(61, 4);
			// 
			// contextMenuStrip3
			// 
			this->contextMenuStrip3->Name = L"contextMenuStrip3";
			this->contextMenuStrip3->Size = System::Drawing::Size(61, 4);
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(768, 503);
			this->Controls->Add(this->scMain);
			this->Controls->Add(this->stMain);
			this->Controls->Add(this->tsMain);
			this->Controls->Add(this->mnsMain);
			this->MainMenuStrip = this->mnsMain;
			this->Name = L"frmMain";
			this->Text = L"Головна форма";
			this->Load += gcnew System::EventHandler(this, &frmMain::frmMain_Load);
			this->mnsMain->ResumeLayout(false);
			this->mnsMain->PerformLayout();
			this->tsMain->ResumeLayout(false);
			this->tsMain->PerformLayout();
			this->stMain->ResumeLayout(false);
			this->stMain->PerformLayout();
			this->scMain->Panel1->ResumeLayout(false);
			this->scMain->Panel2->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->scMain))->EndInit();
			this->scMain->ResumeLayout(false);
			this->pnlview->ResumeLayout(false);
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbMain))->EndInit();
			this->pnlInfo->ResumeLayout(false);
			this->pnlInfo->PerformLayout();
			this->scView->Panel1->ResumeLayout(false);
			this->scView->Panel2->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->scView))->EndInit();
			this->scView->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		private: frmAbout^ frmabout;

	private: System::Void tmsiAbout_Click(System::Object^ sender, System::EventArgs^ e) {
		frmabout->ShowDialog();
	}
private: void doprogress(float value) {
	if (tspMain->Value != (int)value) tspMain->Value = int(value);
	Application::DoEvents();
}
private: System::Void tsbExecute_Click(System::Object^ sender, System::EventArgs^ e) {
	int N = Convert::ToInt32(txbInfo->Text);
	std::vector<int>* data = new std::vector<int> (N);
	for (int i = 0; i < data->size(); i++) {
		(*data)[i] = rand() % 100;
	}
	BubbleSort^ bubblesort = gcnew BubbleSort(data);
	bubblesort->onprogress = gcnew OnProgressEvent(this, &frmMain::doprogress);
	bool result = bubblesort->sort();
	if (result)
	{
		std::vector<int>* outdata = bubblesort->Data;
		try {
			lvMain->BeginUpdate();
			int i = 0;
			while (lvMain->Items->Count)
				lvMain->Items->RemoveAt(0);
			for each (int value in *data) {
				auto item = lvMain->Items->Add(value.ToString());
				item->SubItems->Add((*outdata)[i].ToString());
				i++;
			};
		}
		finally {
			lvMain->EndUpdate();
		};
		MessageBox::Show(System::String::Format("Процес сортування завершено успішно. Час обробки {0} сек", bubblesort->Timer), "Інформація", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	else
		MessageBox::Show("В процесі сортування виникла помилка", "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
	tspMain->Value = 0;
}
private: System::Void tsbNew_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("New document!");
}
private: System::Void tsbexit_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void tsbInfo_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Information");
}
private: System::Void frmMain_Load(System::Object^ sender, System::EventArgs^ e) {
	frmabout = gcnew frmAbout();
}
};
}
