#ifndef APPOINTMENT_H_INCLUDE_
#define APPOINTMENT_H_INCLUDE_
//include <iostream>
#include <string>
#include"Person.h"

//#include <cctype>
#include <fstream>
//#include <limits>

class Doctor :public Person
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
Doctor::Doctor() :specialist(" ")
{}

void Doctor::addNewDoctor()
{
	system("COLOR 1F");
	ofstream out;
	ofstream jun;
	jun.open("DoctorsName.txt", ios::app);
	out.open("DoctorsDetails.txt", ios::app);
	cout << "\t\t\t\tID: ";
	//*************************** Exception on ID *************************************************
	while (true)
	{

		getline(cin, ID);

		bool found = false;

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
	out << Name << endl;
	out << contactInfo << endl;
	out << specialist << endl;

	jun << Name << endl;
	jun << specialist << endl;

	cout << "\t\t\tDoctor Details Added Successfully. " << endl;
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
	string n, contec, special;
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
	string lines, space;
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
			cout << "\t\t\t" << lines << endl;
			cout << "\t\t\t" << Na << endl;
			cout << "\t\t\t" << contectNo << endl;
			cout << "\t\t\t" << specials << endl;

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

					cout << "Invalide input please enter only string not other charecters. " << endl;
					cout << "Enter Specialist: ";
				}

				//getline(cin, specials);

				tempfile << ids << endl;
				tempfile << Na << endl;
				tempfile << contectNo << endl;
				tempfile << specials << endl;
				cout << "\t\t\tThanks, data updated successfully." << endl;

				found = true;

			}
			else if (choice2 == 2)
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

	if (remove("DoctorsDetails.txt") != 0)
	{
		cerr << "\t\t\tError, file is not remove." << endl;
	}

	if (rename("temp.txt", "DoctorsDetails.txt") != 0)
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
	int count = 1;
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

	ofstream temp("temp.txt", ios::app);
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


#endif // 