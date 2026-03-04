// HospitalDigitalizationSystem.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <string>
#include <cctype>
#include <fstream>
#include <limits> 

using namespace std;

//Farward Declaration
class Patient;
class Doctor;

//************************************ Hospital Class **************************************************//

class HospitalDetails
{
	
	string hospitalName;
	string hospitalContact;
	string hospitalAddress;

public:
	
	HospitalDetails(){}
	void hospitalDetails()const;
	void updateHospitalDetails();
	void displayHospitalDetails();
	~HospitalDetails(){}
};

void HospitalDetails::updateHospitalDetails()
{
	cin.ignore();
	cout << "Enter Hospital Name: ";
	getline(cin, hospitalName);
	cout << "Enter Hospital Contact: ";
	getline(cin, hospitalContact);
	cout << "Enter Hospital Address: ";
	getline(cin, hospitalAddress);

}

void HospitalDetails::hospitalDetails()const
{
	system("COLOR 1F");
	ofstream out;
	out.open("Hospital.txt");
	out << "\t\t\t" << hospitalName << endl;
	out << "\t\t\t" << hospitalAddress << endl;
	out << "\t\t\t" << hospitalContact << endl;

	out.close();

}

void HospitalDetails::displayHospitalDetails()
{
	ifstream in;
	in.open("Hospital.txt");

	if (!in)
	{
		cerr << "Error, file is not found. " << endl;
		return;
	}

	string msg;
	while (!in.eof())
	{
		getline(in, msg);
		cout << msg << endl;
	}

	in.close();

}

//************************************ Person Class **************************************************//

class Person
{
protected:
	string ID;
	string Name;
	string contactInfo;
public:
	Person();
	virtual string stringName()=0;
	virtual string contactINFO()=0;
	virtual string IDi()=0;
	virtual ~Person();

};

Person::Person()
{
	ID = "33**********";
	Name = "ABC";
	contactInfo = "03*********";
}

Person::~Person()
{}

//************************************ Doctor Class **************************************************//

class Doctor:public Person
{
private:

	string specialist;

public:
	static int IDsize;
	static int contactSize;
	Doctor();
	virtual string stringName();
	virtual string contactINFO();
	virtual string IDi();
	void addNewDoctor();
	void PrintDetails();
	void updateDetails();

	void allDoctorsDetails();
	void removeRecord();
	~Doctor();
};

 int Doctor::IDsize = 13;
 int Doctor::contactSize = 11;
Doctor::Doctor():specialist(" ")
{}

void Doctor::addNewDoctor()
{
	system("COLOR 1F");
	string* namePtr;
	ofstream out;
	ofstream jun;
	jun.open("DoctorsName.txt",ios::app);
	out.open("DoctorsDetails.txt",ios::app);
	cout << "\t\t\t\tID: ";
	//*************************** Exception on ID *************************************************
	while (true)
	{

		getline(cin, ID);
		
		bool found= false;

		if (!(ID.length() == IDsize))
		{
			
			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < ID.length(); i++)
		{
			if (!isdigit(ID[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}
	cout << "\t\t\t\tName: ";
	
	while (true)
	{
		bool isFound = true;
		getline(cin, Name);

		for (int i = 0; i < Name.length(); i++)
		{
			char ch = Name[i];

			if (!isalpha(ch) && !isspace(ch))
			{
				isFound = false;
			}

		}

		if (isFound == true)
		{
			break;
		}

		cout << "\tInvalide input please enter only string not other charecters. " << endl;
		cout << "\t\t\t\tEnter Name ";
	}
	namePtr = &Name;

	//*************************** Exception on Contact *************************************************

	cout << "\t\t\t\tContect Info: ";
	while (true)
	{
		

		bool found = false;

		getline(cin, contactInfo);
		if (!(contactSize == contactInfo.length()))
		{
			cout << "\t\t\t\tContact must be 11 latters:" << endl;
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < contactInfo.length(); i++)
		{
			if (!isdigit(contactInfo[i]))
			{
				cout << "\t\t\t\tInvalide input" << endl;
				found = false;
				break;
			}

		}

		if (found == true)
		{
			break;
		}

	}

	cout << "\t\t\t\tSpecialist: ";

	while (true)
	{
		bool isFound1 = true;
		getline(cin, specialist);

		for (int i = 0; i < specialist.length(); i++)
		{
			char ch = specialist[i];

			if (!isalpha(ch) && !isspace(ch))
			{
				isFound1 = false;
			}

		}

		if (isFound1 == true)
		{
			break;
		}

		cout << "\t\t\tInvalide input please enter only string not other charecters. " << endl;
		cout << "Enter Specialist: ";
	}

	
	out << ID << endl;
	out << *namePtr << endl;
	out << contactInfo << endl;
	out << specialist << endl;

	jun <<"\n" << Name << endl;
	jun << specialist;

	cout << "\t\t\tDoctor Details Added Successfully. " << endl;
//	cout << "And now set the appointment. " << endl;
	jun.close();
	out.close();
	cin.get();
	system("cls");
}



void Doctor::PrintDetails()
{
	system("COLOR 1F");
	string id;
	string line;
	string n, contec,special;
	bool found = false;
	ifstream doct;
	doct.open("DoctorsDetails.txt");
	if (!doct)
	{
		cerr << "\t\t\tError, file not found." << endl;
		return;
	}
	else
	{
		//************************* Exception on ID ******************************************
		cout << "\t\t\tEnter ID for finding: ";

		while (true)
		{

			//cin.ignore();
			getline(cin, id);

			bool found = false;

			if (!(id.length() == IDsize))
			{

				cout << "\t\t\tID must be 13 latters:";
			}
			else
			{
				found = true;
			}

			for (int i = 0; i < id.length(); i++)
			{
				if (!isdigit(id[i]))
				{
					cout << "\n\t\t\tInvalide input and enter only digits ";
					found = false;
					break;
				}
			}
			if (found == true)
			{
				break;
			}

		}

		while (getline(doct, line))
		{
			getline(doct, n);
			getline(doct, contec);
			getline(doct, special);

			if (line == id)
			{

				cout << "\t\t\t" << line << endl;
				cout << "\t\t\t" << n << endl;
				cout << "\t\t\t" << contec << endl;
				cout << "\t\t\t" << special << endl;
				found = true;
				cin.get();
				system("cls");
			}

		}
		if (!found)
		{
			cout << "\t\t\tNot found!!! " << endl;
		}
	}

	doct.close();

}

void Doctor::updateDetails()
{

	system("COLOR 1F");
	string lines,space;
	string ids, Na;
	string contectNo;
	string specials;
	bool found = false;
	int choice2;

	ofstream tempfile;
	tempfile.open("temp.txt");
	ifstream in;
	in.open("DoctorsDetails.txt");
	if (!in)
	{
		cerr << "Error, file is not open." << endl;
		return;
	}

	cout << "\t\t\tEnter ID which you want to update. ";


	while (true)
	{

		getline(cin, ids);

		bool found = false;

		if (!(ids.length() == IDsize))
		{

			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < ids.length(); i++)
		{
			if (!isdigit(ids[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}

	while (getline(in, lines))
	{
		
		getline(in, Na);
		getline(in, contectNo);
		getline(in, specials);
		

		if (lines == ids)
		{
			cout <<"\t\t\t" << lines << endl;
			cout <<"\t\t\t" << Na << endl;
			cout <<"\t\t\t" << contectNo << endl;
			cout <<"\t\t\t" << specials << endl;

			cout << "\t\t\t\t1) Yes " << endl;
			cout << "\t\t\t\t2) No " << endl;
			cout << "\t\t\t\tDo yo want to update this: ";
			while (!(cin >> choice2) || choice2 < 1 || choice2>2)
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalide choice,please enter valid choice: ";

			}
			cin.get();
			system("cls");
			//**************************** Exception on ID ***********************************
			if (choice2 == 1)
			{

				cout << "\t\t\tEnter ID: ";
				cin.ignore();

				while (true)
				{

					getline(cin, ids);

					bool found = false;

					if (!(ids.length() == IDsize))
					{

						cout << "\t\t\tID must be 13 latters:";
					}
					else
					{
						found = true;
					}

					for (int i = 0; i < ids.length(); i++)
					{
						if (!isdigit(ids[i]))
						{
							cout << "\n\t\t\tInvalide input and enter only digits ";
							found = false;
							break;
						}
					}
					if (found == true)
					{
						break;
					}

				}

				
				cout << "\t\t\tEnter Name: ";
				while (true)
				{
					bool isFound1 = true;
					getline(cin, Na);

					for (int i = 0; i < Na.length(); i++)
					{
						char ch = Na[i];

						if (!isalpha(ch) && !isspace(ch))
						{
							isFound1 = false;
						}

					}

					if (isFound1 == true)
					{
						break;
					}

					cout << "Invalide input please enter only string not other charecters. " << endl;
					cout << "Enter Name: ";
				}
				
				cout << "\t\t\tEnter Contect: ";

				while (true)
				{

					getline(cin, contectNo);

					bool found = false;

					if (!(contectNo.length() == contactSize))
					{

						cout << "\t\t\tContact must be 11 latters:";
					}
					else
					{
						found = true;
					}

					for (int i = 0; i < ids.length(); i++)
					{
						if (!isdigit(ids[i]))
						{
							cout << "\n\t\t\tInvalide input and enter only digits ";
							found = false;
							break;
						}
					}
					if (found == true)
					{
						break;
					}

				}

				
				cout << "\t\t\tEnter Specialist: ";

				while (true)
				{
					bool isFound1 = true;
					getline(cin, specials);

					for (int i = 0; i < specials.length(); i++)
					{
						char ch = specials[i];

						if (!isalpha(ch) && !isspace(ch))
						{
							isFound1 = false;
						}

					}

					if (isFound1 == true)
					{
						break;
					}

					cout << "\t\tInvalide input please enter only string not other charecters. " << endl;
					cout << "\t\t\tEnter Specialist: ";
				}

				tempfile << ids << endl;
				tempfile << Na << endl;
				tempfile << contectNo << endl;
				tempfile << specials << endl;
				cout << "\t\t\tThanks, data updated successfully." << endl;
				
				found = true;

			}
			else if(choice2==2)
			{

				cout << "\t\t\tYou cancel the updation." << endl;
				tempfile << lines << endl;
				tempfile << Na << endl;
				tempfile << contectNo << endl;
				tempfile << specials << endl;
				
			}
			else
			{
				cout << "\t\t\tEnter Invalid Input!!!" << endl;
			}

		}
		else
		{
			
			tempfile << lines << endl;
			tempfile << Na << endl;
			tempfile << contectNo << endl;
			tempfile << specials << endl;

		}
	}
	if (!found)
	{
		cout << "\t\t\tID Not Found" << endl;
	}

	tempfile.close();
	in.close();

	if (remove("DoctorsDetails.txt")!=0)
	{
		cerr << "\t\t\tError, file is not remove." << endl;
	}

	if (rename("temp.txt", "DoctorsDetails.txt")!=0)
	{
		cout << "\t\t\tError, renaming the temporary file. " << endl;
	}
	
}

void Doctor::allDoctorsDetails()
{

	system("COLOR 1F");
	ifstream in;
	string msg;
	string N, con;
	string speci;
	in.open("DoctorsDetails.txt", ios::app);
	if (!in)
	{
		cerr << "Error, file is not open." << endl;
		return;
	}
	int count=1;
	while (!in.eof())
	{
		cout << "Doctor " << count << ": " << endl;
		getline(in, msg);
		getline(in, N);
		getline(in, con);
		getline(in, speci);
		cout << msg << endl;
		cout << N << endl;
		cout << con << endl;
		cout << speci << endl;
		count++;
	}
	in.close();

}
void Doctor::removeRecord()
{
	system("COLOR 1F");
	int choice;
	bool found = false;
	string line, id;
	string na, contact1;
	string specialist1;

	ofstream temp("temp.txt",ios::app);
	ifstream in("DoctorsDetails.txt", ios::app);

	if (!in)
	{

		cerr << "\t\t\tError,file is not found." << endl;
		return;

	}

	cin.ignore();
	cout << "\t\t\tEnter ID to remove Doctors: ";

	while (true)
	{

		getline(cin, id);

		bool found = false;

		if (!(id.length() == IDsize))
		{

			cout << "\t\t\tContact must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < id.length(); i++)
		{
			if (!isdigit(id[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}
	//getline(cin, id);

	while (getline(in, line))
	{
		getline(in, na);
		getline(in, contact1);
		getline(in, specialist1);

		if (id == line)
		{
			cout << "\t\t\tID : " << line << endl;
			cout << "\t\t\tName : " << na << endl;
			cout << "\t\t\tContact : " << contact1 << endl;
			cout << "\t\t\tSpecialist : " << specialist1 << endl;

			cout << "\t\t\t1 Yes" << endl;
			cout << "\t\t\t2 No" << endl;
			cout << "\t\t\tDo you want to remove data:";
			while (!(cin >> choice) || choice < 1 || choice>2)
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "\t\tInvalide choice,please enter valid choice. ";
			}

			if (choice == 1)
			{
				cout << "\t\t\tData deleted successfully." << endl;

				cin.get();
				system("cls");

				found = true;
			}
			else
			{
				cout << "\t\t\tYou cancel to remove data. " << endl;
				temp << line << endl;
				temp << na << endl;
				temp << contact1 << endl;
				temp << specialist1 << endl;
				cin.get();
				system("cls");

			}

		}
		else
		{

			temp << line << endl;
			temp << na << endl;
			temp << contact1 << endl;
			temp << specialist1 << endl;

		}

	}
	if (!found)
	{
		cout << "\t\t\tNot Found..." << endl;

	}

	temp.close();
	in.close();

	if (remove("DoctorsDetails.txt") != 0)
	{
		cout << "\t\t\tError removing file." << endl;
	}
	else if (rename("temp.txt", "DoctorsDetails.txt"))
	{
		cerr << "\t\t\tError,file not rename. " << endl;
	}

	cin.get();
	system("cls");
}

string Doctor::IDi()
{
	return ID;
}

string Doctor::contactINFO()
{
	return contactInfo;
}

string Doctor::stringName()
{
	return Name;
}

Doctor::~Doctor() {}
//************************************ Patient Class **************************************************//

class Patient :public Person
{
protected:
	int age;
	string Address;

public:

	static int IDsize1;
	static int contactSize1;
	Patient();
	virtual string IDi()override;
	virtual string stringName()override;
	virtual string contactINFO()override;

	void addPatient();
	void patientDetail();
	void updateDetails();
	void allPatientDetails();

	void removePatient();
	virtual ~Patient();
	
};

int Patient::IDsize1 = 13;
int Patient::contactSize1 = 11;

Patient::Patient():age(0),Address(" ")
{}

void Patient::addPatient()
{

	system("COLOR 1F");
	cout << "\t\t\tEnter ID: ";

	/*cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.ignore();*/

	while (true)
	{

		getline(cin, ID);

		bool found = false;

		if (!(ID.length() == IDsize1))
		{

			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < ID.length(); i++)
		{
			if (!isdigit(ID[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}
	
	cout << "\t\t\tEnter Name: ";
	while (true)
	{
		bool isFound1 = true;
		getline(cin, Name);

		for (int i = 0; i < Name.length(); i++)
		{
			char ch = Name[i];

			if (!isalpha(ch) && !isspace(ch))
			{
				isFound1 = false;
			}

		}

		if (isFound1 == true)
		{
			break;
		}

		cout << "\t\t\tInvalide input please enter only string not other charecters. " << endl;
		cout << "\t\t\tEnter Name: ";
	}

	cout << "\t\t\tEnter Contact: ";


	while (true)
	{

		getline(cin, contactInfo);

		bool found = false;

		if (!(contactInfo.length() == contactSize1))
		{

			cout << "\t\t\tContact must be 11 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < contactInfo.length(); i++)
		{
			if (!isdigit(contactInfo[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}
	cout << "\t\t\tEnter Age: ";
	while (!(cin >> age)||age<1||age>200)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\t\tInvalide Age,please enter valid age: ";

	}

	cout << "\t\t\tEnter Address: ";
	cin.ignore();
	while (true)
	{
		bool isFound1 = true;
		getline(cin, Address);

		for (int i = 0; i < Address.length(); i++)
		{
			char ch = Address[i];

			if (!isalpha(ch) && !isspace(ch))
			{
				isFound1 = false;
			}

		}

		if (isFound1 == true)
		{
			break;
		}

		cout << "\tInvalide input please enter only string not other charecters. " << endl;
		cout << "\t\t\tEnter Address: ";
	}

	
	ofstream output;
	output.open("Patient.txt",ios::app);

	if (!output)
	{
		cerr << "\t\t\tError, file is not found. " << endl;
		return;
	}

	output <<"\n" << ID << endl;
	output << Name << endl;
	output << contactInfo << endl;
	output << age << endl;
	output << Address << endl;
	cout << "\t\t\tAdd Patient Successfully but also set appointment below(Press Enter)." << endl;
	cin.get();
	system("cls");
}

string Patient::IDi()
{
	system("COLOR 1F");
	return ID;
}

string Patient::stringName()
{
	system("COLOR 1F");
	return Name;
}

string Patient::contactINFO()
{
	system("COLOR 1F");
	return contactInfo;
}  


void Patient::patientDetail()
{
	system("COLOR 1F");
	string id,time;
	string age;
	string lineid;
	string names;
	string contacts;
	string address;
	string doctName;
	string date;
	bool found = false;
	ifstream in;

	in.open("Patient.txt");

	if (!in)
	{
		cerr << "\t\t\tError, file is not open." << endl;
		return;
	}

	cout << "Enter ID: ";
//	cin.ignore();


	while (true)
	{

		getline(cin, id);

		bool found = false;

		if (!(id.length() == IDsize1))
		{

			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < id.length(); i++)
		{
			if (!isdigit(id[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}
	//getline(cin, id);

	while (getline(in, lineid))
	{
		
		getline(in, names);
		getline(in, contacts);
		getline(in, age);
		getline(in, address);
		getline(in, doctName);
		getline(in, date);
		getline(in, time);

		if (id == lineid)
		{

			cout <<"\t\t\t\tID: " << lineid << endl;
			cout <<"\t\t\t\tName: " << names << endl;
			cout <<"\t\t\t\tPatient Contact: " << contacts << endl;
			cout <<"\t\t\t\tAge: " << age << endl;
			cout <<"\t\t\t\tAddress " << address << endl;
			cout <<"\t\t\t\tDoctor Name: " << doctName << endl;
			cout <<"\t\t\t\tDate: " << date << endl;
			cout <<"\t\t\t\tTime: " << time << endl;

			cin.get();
			system("cls");

			found = true;

		}

	}
	if (!found)
	{
		cout << "\t\t\tNot Found..." << endl;
		cout << "Press Enter..." << endl;
		cin.get();
		system("cls");
	}

	in.close();
}


void Patient::updateDetails()
{
	system("COLOR 1F");
	string id, time;
	string age;
	string linePatient;
	string names;
	string contacts;
	string address;
	string doctor;
	string date;


	ofstream tempfile;
	tempfile.open("temp.txt",ios::app);
	ifstream in;
	in.open("Patient.txt",ios::app);
	if (!in)
	{
		cerr << "\t\t\tError,file is not open." << endl;
		return;
	}

	cout << "\t\t\tEnter ID to update patient details: ";
//	cin.ignore();

	while (true)
	{

		getline(cin, id);

		bool found = false;

		if (!(id.length() == IDsize1))
		{

			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < id.length(); i++)
		{
			if (!isdigit(id[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}
		if (found == true)
		{
			break;
		}

	}

	while (getline(in, linePatient))
	{
		getline(in, names);
		getline(in, contacts);
		getline(in, age);
		getline(in, address);
		getline(in, doctor);
		getline(in, date);
		getline(in, time);

		if (id == linePatient)
		{

			cout <<"\t\t\tID: " << id << endl;
			cout <<"\t\t\tName: " << names << endl;
			cout <<"\t\t\tContacts: " << contacts << endl;
			cout << "\t\t\tAge: "<< age << endl;
			cout << "\t\t\tAddress: "<< address << endl;
			cout <<"\t\t\tDoctor Name: " << doctor << endl;
			cout <<"\t\t\tdate :" << date << endl;
			cout <<"\t\t\tTime: " << time << endl;

			cout << "\t\t\t1 Yes" << endl;
			cout << "\t\t\t2 No" << endl;
			cout << "\t\tYou want to update the patient details!!!";

			int choice;
			while (!(cin >> choice) || choice < 1 || choice>2)
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalide choice,choose the correct choice." << endl;

			}
			choice = toupper(choice);
			if (choice == 1)
			{

				cout << "\t\t\tEnter ID: ";
				cin.ignore();

				while (true)
				{

					getline(cin, id);

					bool found = false;

					if (!(id.length() == IDsize1))
					{

						cout << "\t\t\tID must be 13 latters:";
					}
					else
					{
						found = true;
					}

					for (int i = 0; i < id.length(); i++)
					{
						if (!isdigit(id[i]))
						{
							cout << "\n\t\t\tInvalide input and enter only digits ";
							found = false;
							break;
						}
					}

					if (found == true)
					{
						break;
					}

				}
				
				cout << "\t\t\tEnter Name: ";
				while (true)
				{
					bool isFound1 = true;
					getline(cin, names);

					for (int i = 0; i < names.length(); i++)
					{
						char ch = names[i];

						if (!isalpha(ch) && !isspace(ch))
						{
							isFound1 = false;
						}

					}

					if (isFound1 == true)
					{
						break;
					}

					cout << "\tInvalide input please enter only string not other charecters. " << endl;
					cout << "\t\t\tEnter Name: ";
				}

				cout << "\t\t\tEnter Contact Number: ";


				while (true)
				{

					getline(cin, contacts);

					bool found = false;

					if (!(contacts.length() == contactSize1))
					{
						cout << "\t\t\tContacts must be 11 latters:";
					}
					else
					{
						found = true;
					}

					for (int i = 0; i < contacts.length(); i++)
					{
						if (!isdigit(contacts[i]))
						{
							cout << "\n\t\t\tInvalide input and enter only digits ";
							found = false;
							break;
						}
					}

					if (found == true)
					{
						break;
					}

				}
				//getline(cin, contacts);
				cout << "\t\t\tEnter Age: ";

				while (true)
				{

					getline(cin, age);

					bool found = false;
					int ageSize = 2;
					if (!(age.length() == ageSize))
					{
						cout << "\t\t\tAge must be valid as(09) : ";
					}
					else
					{
						found = true;
					}

					for (int i = 0; i < age.length(); i++)
					{
						if (!isdigit(age[i]))
						{
							cout << "\n\t\t\tInvalide input and enter only digits ";
							found = false;
							break;
						}
					}

					if (found == true)
					{
						break;
					}

				}
				//getline(cin, age);
				cout << "\t\t\tEnter Address: ";
				while (true)
				{
					bool isFound1 = true;
					getline(cin, address);

					for (int i = 0; i < address.length(); i++)
					{
						char ch = address[i];

						if (!isalpha(ch) && !isspace(ch))
						{
							isFound1 = false;
						}

					}

					if (isFound1 == true)
					{
						break;
					}

					cout << "\tInvalide input please enter only string not other charecters. " << endl;
					cout << "\t\tEnter Address: ";
				}

				//getline(cin, address);
				cout << "\t\t\tEnter Date: ";
				getline(cin, date);
				cout << "\t\t\tEnter Time: ";
				getline(cin, time);

				tempfile << id << endl;
				tempfile << names << endl;
				tempfile << contacts << endl;
				tempfile << age << endl;
				tempfile << address << endl;
				tempfile << doctor << endl;
				tempfile << date << endl;
				tempfile << time << endl;
				
				cout << "\t\t\tData Updated Successfully." << endl;

			}
			else if (choice == 2)
			{
				cout << "\t\tYou cancel the updation of data." << endl;
				tempfile << id << endl;
				tempfile << names << endl;
				tempfile << contacts << endl;
				tempfile << age << endl;
				tempfile << address << endl;
				tempfile << doctor << endl;
				tempfile << date << endl;
				tempfile << time << endl;

			}
			else
			{
				cout << "\t\t\tInvalide choice,please choose correct choices." << endl;
			}
		}
		else
		{
			tempfile << id << endl;
			tempfile << names << endl;
			tempfile << contacts << endl;
			tempfile << age << endl;
			tempfile << address << endl;
			tempfile << doctor << endl;
			tempfile << date << endl;
			tempfile << time << endl;

		}
	}

	tempfile.close();
	in.close();

	if (remove("Patient.txt")!=0)
	{
		cerr << "\t\t\tError, file is not remove." << endl;
	}
	else if (rename("temp.txt", "Patient.txt")!=0)
	{
		cerr << "\t\t\tError, file is not rename. " << endl;
	}
	cin.get();
	system("cls");
}


void Patient::allPatientDetails()
{

	system("COLOR 1F");

	ifstream input;
	string mesg;
	input.open("Patient.txt");
	
	if (!input)
	{

		cerr << "\t\t\tError, file not found. " << endl;
		return;

	}

	int count = 1;
	int countCopy = 0;
	while (!input.eof())
	{
		if (countCopy % 8 == 0)
		{
			cout << endl;
			cout << "******* Patient " << count <<" *********" << endl;
			count++;
		}
	
		getline(input, mesg);
		cout << mesg << endl;
		countCopy++;
	}
	input.close();
}


void Patient::removePatient()
{

	system("COLOR 1F");
	string id, time;
	string age;
	string linePatient;
	string names;
	string contacts;
	string address;
	string doctor;
	string date;
	bool found = false;

	ofstream tempfile;
	tempfile.open("temp.txt", ios::app);
	ifstream in;
	in.open("Patient.txt", ios::app);
	if (!in)
	{
		cerr << "\t\t\tError,file is not open." << endl;
		return;
	}

	cin.ignore();
	cout << "\t\tEnter ID to remove patient details: ";

	while (true)
	{

		getline(cin, id);

		bool found = false;

		if (!(id.length() == IDsize1))
		{
			cout << "\t\t\tID must be 13 latters:";
		}
		else
		{
			found = true;
		}

		for (int i = 0; i < id.length(); i++)
		{
			if (!isdigit(id[i]))
			{
				cout << "\n\t\t\tInvalide input and enter only digits ";
				found = false;
				break;
			}
		}

		if (found == true)
		{
			break;
		}

	}

	while (getline(in, linePatient))
	{
		getline(in, names);
		getline(in, contacts);
		getline(in, age);
		getline(in, address);
		getline(in, doctor);
		getline(in, date);
		getline(in, time);

		if (id == linePatient)
		{

			cout << "\t\t\tID: " << id << endl;
			cout << "\t\t\tName: " << names << endl;
			cout << "\t\t\tContact: " << contacts << endl;
			cout << "\t\t\tAge: " << age << endl;
			cout << "\t\t\tAddress: " << address << endl;
			cout << "\t\t\tDoctor Name" << doctor << endl;
			cout << "\t\t\tDate: " << date << endl;
			cout << "\t\t\tTime: " << time << endl;

			cout << "\t\t\t1 Yes" << endl;
			cout << "\t\t\t2 No" << endl;
			cout << "\t\t\tYou want to remove the patient details: ";

			int choice;
			while (!(cin >> choice) || choice < 1 || choice>2)
			{
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				

				cout << "\t\t\tInvalide choice...Please enter valide choice";
			}

			if (choice == 1)
			{
				cout << "\t\t\tData Deleted Successfully." << endl;
				found = true;
				cin.get();
				system("cls");
			}
			else if (choice == 2)
			{
				cout << "\t\t\tYou cancel to remove data." << endl;
				tempfile << id << endl;
				tempfile << names << endl;
				tempfile << contacts << endl;
				tempfile << age << endl;
				tempfile << address << endl;
				tempfile << doctor << endl;
				tempfile << date << endl;
				tempfile << time << endl;

			}
			
		}
		else
		{
			tempfile << id << endl;
			tempfile << names << endl;
			tempfile << contacts << endl;
			tempfile << age << endl;
			tempfile << address << endl;
			tempfile << doctor << endl;
			tempfile << date << endl;
			tempfile << time << endl;

		}
	}

	if (!found)
	{
		cout << "\t\t\tNot found...." << endl;
	}

	tempfile.close();
	in.close();


	if (remove("Patient.txt") != 0)
	{
		cerr << "\t\t\tError, file is not remove." << endl;
	}
	else if (rename("temp.txt", "Patient.txt") != 0)
	{
		cerr << "\t\t\tError, file is not rename. " << endl;
	}

}


Patient::~Patient()
{}


class Appointment
{
private:
	int day, month, year;
	int hour, min;
	string DoctorName;
	Patient appPatient;
public:
	Appointment();
	void displayAppointment(Patient& pat);
	~Appointment();
};

Appointment::Appointment() :day(00), month(00), year(0000), hour(00), min(00)
{}

void Appointment::displayAppointment(Patient& pat)
{

	system("COLOR 1F");
	ofstream App;
	ifstream input;
	string line;
	string special;
	App.open("Patient.txt", ios::app);
	input.open("DoctorsName.txt", ios::app);
	cout << "\t\tDoctor " << "\t\t\tSpecialist " << endl;

	while (!input.eof())
	{
		getline(input, line);
		getline(input, special);
		cout << "\t\t" << line << "\t\t\t" << special << endl;
	}

	input.close();
	ifstream in("DoctorsName.txt");

	if (!in)
	{
		cerr << "\t\t\tError,file is not opening." << endl;
	}
	while (true)
	{
		string start;
		bool found = false;

		cin.ignore();
		cout << "\t\t\tEnter doctorName: ";
		while (true)
		{
			bool isFound1 = true;
			getline(cin, DoctorName);

			for (int i = 0; i < DoctorName.length(); i++)
			{
				char ch = DoctorName[i];

				if (!isalpha(ch) && !isspace(ch))
				{
					isFound1 = false;
				}

			}

			if (isFound1 == true)
			{
				break;
			}

			cout << "\tInvalide input please enter only string not other charecters. " << endl;
			cout << "\t\t\tEnter Name: ";
		}


		while (getline(in, start))
		{
			if (start == DoctorName)
			{
				App << start << endl;
				found = true;
			}

		}
		if (found)
		{
			break;
		}

	}
	cout << "\t\t\tEnter Date " << endl;
	cout << "\t\t\tEnter Day: ";

	while (!(cin >> day) || day < 1 || day>31)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\tInvalide date,please enter valid date.";
	}

	cout << "\t\t\tEnter Month ";
	while (!(cin >> month) || month < 1 || month>12)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\tInvalide month,please enter correct month." ;
	}

	cout << "\t\t\tEnter Year ";
	while (!(cin >> year) || year <= 2023)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\t\tInvalide Year,please enter valid Year.";

	}

	cout << "\t\t\tEnter Time " << endl;

	cout << "\t\t\tEnter Hour ";
	while (!(cin >> hour) || hour < 1 || hour>24)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\t\tInvalide time,please enter valid time." << endl;
	}


	cout << "\t\t\tEnter Minutes ";

	while (!(cin >> min) || min < 0 || min > 59)
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\t\t\tInvalide minutes,please enter valid minutes." << endl;
	}
	App << day << " " << month << " " << year << " " << endl;
	
	
	App << hour << " " << min;
	cout << "\t\t\t1 Monday" << endl;
	cout << "\t\t\t2 Tuesday" << endl;
	cout << "\t\t\t3 Wednesday" << endl;
	cout << "\t\t\t4 Thursday" << endl;
	cout << "\t\t\t5 Friday" << endl;
	cout << "\t\t\t6 Satureday" << endl;
	cout << "\t\t\t7 Sunday" << endl;
	cout << "\t\t\tToday is: " << endl;
	int choice;
	while (!(cin >> choice) || choice < 1 || choice>7)
	{

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Invalide choice,choose the correct day." << endl;

	}

	if (choice >= 1 && choice <= 5 && hour >= 8 && hour <= 16)
	{

		cout << "\t\t\tDoctors is available." << endl;
		cout << "\t\t\tAppointment Confirmed..." << endl << endl;

		cin.get();
		system("cls");

		cout << "\t\t\t\tAppointment" << endl;
		cout << "\t\t\tID: " << pat.IDi() << endl;
		cout << "\t\t\tName: " << pat.stringName() << endl;
		cout << "\t\t\tContect Information: " << pat.contactINFO() << endl;
		cout << "\t\t\tDoctor Name: " << DoctorName << endl;
		cout << "\t\t\tDate: " << day << "/" << month << "/" << year << endl;
		cout << "\t\t\tTime: " << hour << ":" << min << endl;
		cout << "\t\t\tYou can check your number from All Display Details." << endl;
		cin.get();
		system("cls");
	}
	else
	{
		cout << "Only emergency ward is open.Come and check from emrgency doctors.Because this is not the working day."
			<< endl;
	}


	App.close();
	in.close();
}

Appointment::~Appointment()
{}

//******************************************* Main Function **************************************************

int main()
{
	system("COLOR 1F");
	cout << "\t\t==========================================================================" << endl;
	cout << "\t\t\t\t\tHospital Digitalization System" << endl;
	cout << "\t\t==========================================================================" << endl;


	HospitalDetails hospital;
	hospital.displayHospitalDetails();
	//hospital.hospitalDetails();
	Doctor doctor;
	Patient patient;
	Appointment appoint;
	cin.get();
	system("cls");

	do
	{	


		cout << "\t\t==========================================================================" << endl;
		cout << "\t\t\t\t\tHospital Digitalization System" << endl;
		cout << "\t\t==========================================================================" << endl;

		cout << "\t\t\t\t1 Doctor" << endl;
		cout << "\t\t\t\t2 Patient" << endl;
		cout << "\t\t\t\t3 HospitalDetails" << endl;
		cout << "\t\t\t\t4 Exit" << endl;
		
		cout << "\t\t\t\tChoose one of the following: ";
		int choice;
		cin >> choice;
		cin.get();
		system("cls");
	
		if (choice == 1) 
		{

			for (;;)
			{
				cout << "\t\t==========================================================================" << endl;
				cout << "\t\t\t\t\t\tDoctor" << endl;
				cout << "\t\t==========================================================================" << endl;


				cout << "\t\t\t\t1 Add Doctor" << endl;
				cout << "\t\t\t\t2 Doctor Details" << endl;
				cout << "\t\t\t\t3 Update Details" << endl;
				cout << "\t\t\t\t4 All Doctors Details" << endl;
				cout << "\t\t\t\t5 Remove Doctor Details" << endl;
				cout << "\t\t\t\t6 Exit" << endl;
				cout << "\t\t\t\tChoose one of the folowing:";
				while (!(cin >> choice) || choice < 1 || choice>6)
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "\t\tInvalide choice,choose from the given choices." << endl;

				}
				cin.get();
				system("cls");
				
				if (choice == 1)
				{
					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tAdd Doctor" << endl;
					cout << "\t\t==========================================================================" << endl;
					
					doctor.addNewDoctor();
				}
				else if (choice == 2)
				{

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tDoctor Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					doctor.PrintDetails();
				}
				else if (choice == 3)
				{

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tUpdate Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					doctor.updateDetails();
				}
				else if (choice == 4)
				{

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tAll Doctors Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					doctor.allDoctorsDetails();
				}
				else if (choice == 5)
				{
					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tRemove Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					doctor.removeRecord();
				}
				else if(choice==6)
				{
					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\t\tDoctor" << endl;
					cout << "\t\t==========================================================================" << endl;

					cout << "\t\t\tYou exit, thanks." << endl;
					cin.get();
					system("cls");
					break;
				}
				else
				{
					cout << "\t\t\tInvalid input,please input select choice" << endl;
				}
			}
		}
		else if (choice == 2)
		{

			while (true)
			{
				cout << "\t\t==========================================================================" << endl;
				cout << "\t\t\t\t\tPatient" << endl;
				cout << "\t\t==========================================================================" << endl;

				cout << "\t\t\t\t1 Add Patient and Appointment " << endl;
				cout << "\t\t\t\t2 Patient Details" << endl;
				cout << "\t\t\t\t3 Update Details" << endl;
				cout << "\t\t\t\t4 All Patient Details" << endl;
				cout << "\t\t\t\t5 Remove Details" << endl;
				cout << "\t\t\t\t6 Exit" << endl;
				cout << "\t\t\t\tEnter the choice: ";

				int switch_on;
				
				while (!(cin >> switch_on) || switch_on < 1 || switch_on>6)
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalide choice,choose correct option. " << endl;

				}
				cin.get();
				system("cls");
				switch (switch_on)
				{
				case 1:

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tAdd Patient" << endl;
					cout << "\t\t==========================================================================" << endl;

					patient.addPatient();
					appoint.displayAppointment(patient);
					break;

				case 2:

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tPatient Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					patient.patientDetail();
					break;

				case 3:

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tUpdate Patient Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					patient.updateDetails();
					break;

				case 4:

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tAll Patient Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					patient.allPatientDetails();
					cin.get();
					system("cls");
					break;

				case 5:
					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tRemove Patient Details" << endl;
					cout << "\t\t==========================================================================" << endl;

					patient.removePatient();
					break;

				case 6:

					cout << "\t\t==========================================================================" << endl;
					cout << "\t\t\t\t\tPatient" << endl;
					cout << "\t\t==========================================================================" << endl;

					cout << "\t\t\tYou exit." << endl;
					break;

				default:
					break;
				}
				if (switch_on == 6)
				{
					system("cls");
					break;
				}
			}
		}
		else if (choice == 3)
		{
			while (true)
			{

				int ch1;
				cout << "\t\t\t1 Update Hospital Details " << endl;
				cout << "\t\t\t2 Display Hospital Details " << endl;
				cout << "\t\t\t3 Exit " << endl;
				cout << "\t\t\tChoose from the following choice: ";
				

				while (!(cin >> ch1) || ch1 < 1 || ch1>3)
				{
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "\t\t\tInvalide choice,choose from the given choices." << endl;

				}

				if (ch1 == 1)
				{
					hospital.updateHospitalDetails();
					hospital.hospitalDetails();
					
					cout << "\t\t\tUpdate details successfully." << endl;
					cout << "\t\t\tPress Enter:" << endl;
					cin.get();
					system("cls");

				}
				else if (ch1 == 2)
				{
					hospital.displayHospitalDetails();

					cin.get();
					//system("cls");

				}
				else if (ch1 == 3)
				{
					cin.get();
					system("cls");
					break;
				}

			}
		}
		else if (choice == 4)
		{
			cout << "You Exit." << endl;
			break;
		}
		else
		{
			cout << "Invalid Input....." << endl;
			cout << "Press Enter...." << endl;
			cin.get();
			system("cls");
		}
		
	} while (true);

	return 0;

}



