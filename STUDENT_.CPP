#include <iostream.h>
#include <conio.h>
#include <iomanip.h>
#include <string.h>
#include <stdio.h>
#include <fstream.h>

struct students
{
	char name[30];
	int roll;
	char clas[20];
	char address[50];

	int english;
	int hindi;
	int math;
	int science;
	int sst;

	int totalmarks;
	float per;
};

students s[100];

ifstream fin;
ofstream fout;

int total = 0;


void addStudent()
{
	int n;
	int i;



	cin.ignore();
	cout << "How many student you want to add :- ";
	cin >> n;

	for (i = total; i < total + n; i++)
	{
		cin.ignore();

		cout << "\nEnter Name :- ";
		cin.getline(s[i].name, 50);

		cout << "\nEnter Roll Number:- ";
		cin >>  s[i].roll;

		cout << "\nEnter class :- ";
		cin >> s[i].clas;

		cin.ignore();

		cout << "\nEnter address :- ";
		cin.getline(s[i].address, 50);

		cout << "\nENTER ENGLISH MARKS :- ";
		cin >> s[i].english;

		cout << "\nENTER HINDI MARKS :- ";
		cin >> s[i].hindi;

		cout << "\nENTER SST MARKS :-";
		cin >> s[i].sst;

		cout << "\nENTER MATH MARKS :- ";
		cin >> s[i].math;

		cout << "\nENTER SCIENCE MARKS :- \t";
		cin >> s[i].science;


		s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;

		s[i].per = s[i].totalmarks / 5.0;

	}
	total = total + n;

	fout.open("student.txt", ios::app);

	for(i = 0; i < n; i++)
	{
		fout << s[i].name << " ";
		fout << s[i].roll << " ";
		fout << s[i].clas << " ";
		fout << s[i].address << " ";
		fout << s[i].english  << " ";
		fout << s[i].hindi << " ";
		fout << s[i].math << " ";
		fout << s[i].science << " ";
		fout << s[i].sst << " ";
		fout << s[i].totalmarks << " ";
		fout << s[i].per << "\n";
	}

	cout << "\nStudents Added Successfully";

	fout.close();
}

void showStudent()
{
	int i;

	if (total == 0)
	{
		cout << "\nNo Student Record Found";
		return;
	}

	cout << "\n\n====================STUDENT RECORD======================";

	for (i = 0; i < total; i++)
	{
		cout << "\n";

		cout << "\nStudent Number	:- " << i + 1;
		cout << "\nName		        :- " << s[i].name;
		cout << "\nRoll No		:- " << s[i].roll;
		cout << "\nClass		:- " << s[i].clas;
		cout << "\nAddress		:- " << s[i].address;
		cout << "\nEnglish		:- " << s[i].english;
		cout << "\nHindi		:- " << s[i].hindi;
		cout << "\nMath			:- " << s[i].math;
		cout << "\nScience		:- " << s[i].science;
		cout << "\nSST			:- " << s[i].sst;

		cout << "\nTotal Marks		:- " << s[i].totalmarks;
		cout << "\nPercentage 		:- " << s[i].per;

		cout << "\n";
	}
}

void result()
{
	int i;

	if(total == 0)
	{
		cout << "\No Studet Record Found";
		return;
	}

	cout << "\n\n--------------------------------- RESULT ----------------------------------";

	for(i = 0; i < total; i++)
	{
		cout << "\nNAME		:- " << s[i].name;
		cout << "\nROLL NUMBER	:- " << s[i].roll;
		cout << "\nPERCENTAGE   :- " << s[i].per;

		if (
			s[i].english >= 33 &&
			s[i].hindi >= 33 &&
			s[i].math >= 33 &&
			s[i].science >= 33 &&
			s[i].sst >= 33
		   )
		{
			cout << "\nResult :- PASS";

			if(s[i].per >= 33)
			{
				cout << "\nGrade :- A";
			}
			else if(s[i].per >= 75)
			{
				cout << "\nGrade :- B";
			}
			else if(s[i].per >= 50)
			{
				cout << "\nGrade :- C";
			}
			else
			{
				cout << "\nGrade :- D";
			}
		}
		else
		{
			cout << "\nResult :- FAIL";
		}
	cout << "\n";
	}
}

void searchStudent()
{
	int i;
	int serchroll;

	if(total == 0)
	{
		cout << "\No Studet Record Found";
		return;
	}

	cout << "Enter Roll Number :- ";
	cin >> serchroll;

	for (i = 0; i < total; i++)
	{
		if (s[i].roll == serchroll)
		{
			cout << "\nStudent Found\n";
			cout << "\nName 	:- " << s[i].name;
			cout << "\nRoll 	:- " << s[i].roll;
			cout << "\nClass 	:- " << s[i].clas;
			cout << "\nAddress	:- " << s[i].address;
			cout << "\nTotal Marks  :- " << s[i].totalmarks;
			cout << "\nPerscentage	:- " << s[i].per;
			cout << "\n";

			return;
		}
	}
	cout << "\nStudent Not Found\n";
}

void deleteStudent()
{
	int i;

	ifstream fin;
	ofstream fout;

	int delroll;
	int found = 0;

	cout << "\nEnter Roll Number to Delete :- ";
	cin >> delroll;

	fin.open("student.txt");

	fout.open("temp.txt", ios::app);

	while(fin >> s[i].name
		  >> s[i].roll
		  >> s[i].clas
		  >> s[i].address
		  >> s[i].english
		  >> s[i].hindi
		  >> s[i].math
		  >> s[i].science
		  >> s[i].sst
		  >> s[i].totalmarks
		  >> s[i].per)
	{
		if(s[i].roll == delroll)
		{
			found = 1;

			cout << "\nStudent Deleted";
			continue;
		}
		else
		{
			fout << s[i].name << " ";
			fout << s[i].roll << " ";
			fout << s[i].clas << " ";
			fout << s[i].address << " ";
			fout << s[i].english  << " ";
			fout << s[i].hindi << " ";
			fout << s[i].math << " ";
			fout << s[i].science << " ";
			fout << s[i].sst << " ";
			fout << s[i].totalmarks << " ";
			fout << s[i].per << "\n";
		}

		i++;
	}

	fin.close();
	fout.close();

	remove("student.txt");

	rename("temp.txt", "student.txt");

	if(found == 0)
	{
		cout << "\nStudent Not Found";
	}

}

void studentUpdate()
{
	int i;
	int uproll;
	int choice;
	int save;
	int found = 0;


	if (total == 0)
	{
		cout << "\nNo student Record Found";
	}

	cout << "Enter Roll Number which you wanna update :- ";
	cin >> uproll;

	for(i = 0; i < total; i++)
	{
		if (s[i].roll == uproll)
		{
		  found = 1;

		  do
		  {
			cout << "Student Found";

			cout << "\nWhich data you wanna update from list below";
			cout << "\n1. For Name";
			cout << "\n2. For Address";
			cout << "\n3. For marks";
			cout << "\n4. For exit";


			cout << "\nEnter your choice :- ";
			cin >> choice;

			switch(choice)
			{
				case 1:
					char newname[30];

					cin.ignore();
					cout << "\nCurrent Name :- " << s[i].name << "\n";

					cout << "\nNew Name :- ";
					cin.getline(newname, 30);
					cout << "\nsave Change";
					cout << "\n1. Yes";
					cout << "\n2. No\n";
					cin >> save;

					switch(save)
					{
						case 1:
							strcpy(s[i].name, newname);
							break;
						case 2:
							cout << "Name didn't Save";
							break;
					}

					if (strcmp(s[i].name, newname) == 0)
					{
						cout << "\nStudent having Roll number " << s[i].roll << " Have updated the name to "<< s[i].name << "\n";
					}
					else
					{
						cout << "Name didn't Change";
					}

					break;


				case 2:
					char newaddress[50];

					cin.ignore();
					cout << "\nCurrent Address :- " << s[i].address << "\n";

					cout << "\nNew Address :- ";
					cin.getline(newaddress, 50);
					cout << "\nsave Change";
					cout << "\n1. Yes";
					cout << "\n2. No\n";
					cin >> save;

					switch(save)
					{
						case 1:
							strcpy(s[i].address, newaddress);
							break;
						case 2:
							cout << "Address didn't Save";
							break;
					}

					if (strcmp(s[i].address, newaddress) == 0)
					{
						cout << "\nStudent having address " << s[i].address << " Have updated the address to "<< s[i].address << "\n";
					}
					else
					{
						cout<< "Address Didn't Change";
					}

					break;

				case 3:
					//update marks system
					int choice;
					do
					{
						cout << "\nUpdate Marks of Student\n";

						cout << "\nWhich subject Marks You Wanna update";
						cout << "\n1. For English";
						cout << "\n2. For Hindi";
						cout << "\n3. For Math";
						cout << "\n4. For Science";
						cout << "\n5. For sst";
						cout << "\n6. For Exit\n";
						cin >> choice;

						switch(choice)
						{
							int newtotal;
							int newper;
							int save;

							case 1:
								int newenglish;

								cout << "\nEnglish Marks is :- " << s[i].english;
								cout << "\nEnter new marks of english :- ";
								cin >> newenglish;

								cout << "\nYou wanna save English New marks?";
								cout << "\n1. For save";
								cout << "\n2. For return\n";

								cin >> save;

								switch(save)
								{
									case 1:
										s[i].english = newenglish;

										s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;
										s[i].per =  s[i].totalmarks / 5;

										break;

									case 2:
										cout << "\nEnglish marks doesn't upadate\n";
										break;
								}

								if (s[i].english != newenglish)
								{
									cout << "\nError";
									cout << "\nEnglish marks doesn't update";
								}
								else if(s[i].english == newenglish)
								{
									cout << "\nEnglish marsk update successfully";
									cout << "\nUpdated english marks is :- " << s[i].english;
								}
								break;

							case 2:
								int newhindi;

								cout << "\nHindi marks is :- " << s[i].hindi;
								cout << "\nEnter new marks of Hindi :- ";
								cin >> newhindi;

								cout << "\nYou wanna save hindi New marks?";
								cout << "\n1. For save";
								cout << "\n2. For return\n";

								cin >> save;

								switch(save)
								{
									case 1:
										s[i].hindi = newhindi;

										s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;
										s[i].per =  s[i].totalmarks / 5;

										break;

									case 2:
										cout << "\nHindi marks doesn't upadate";
										break;
								}

								if (s[i].hindi != newhindi)
								{
									cout << "\nError";
									cout << "\nhindi marks doesn't update";
								}
								else if(s[i].hindi == newhindi)
								{
									cout << "\nHindi marsk update successfully";
									cout << "\nUpdated hindi marks is :- " << s[i].hindi;
								}
								break;

							case 3:
								int newmath;

								cout << "\nMath marks is :- " << s[i].math;
								cout << "\nEnter new marks of Math :- ";
								cin >> newmath;

								cout << "\nYou wanna save Math New marks?";
								cout << "\n1. For save";
								cout << "\n2. For return\n";

								cin >> save;

								switch(save)
								{
									case 1:
										s[i].math = newmath;

										s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;
										s[i].per =  s[i].totalmarks / 5;

										break;

									case 2:
										cout << "\nmath marks doesn't upadate";
										break;
								}

								if (s[i].math != newmath)
								{
									cout << "\nError";
									cout << "\nhindi marks doesn't update";
								}
								else if(s[i].math == newmath)
								{
									cout << "\nMath marsk update successfully";
									cout << "\nUpdated Math marks is :-" << s[i].math;
								}
								break;

							case 4:
								int newscience;

								cout << "\nScience marks is :- " << s[i].science;
								cout << "\nEnter new marks of Science :- ";
								cin >> newscience;

								cout << "\nYou wanna save Science New marks?";
								cout << "\n1. For save";
								cout << "\n2. For return\n";

								cin >> save;

								switch(save)
								{
									case 1:
										s[i].science = newscience;

										s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;
										s[i].per =  s[i].totalmarks / 5;

										break;

									case 2:
										cout << "\nscience marks doesn't upadate";
										break;
								}

								if (s[i].science != newscience)
								{
									cout << "\nError";
									cout << "\nScience marks doesn't update";
								}
								else if(s[i].science == newscience)
								{
									cout << "\nScience marsk update successfully";
									cout << "\nUpdated  marks is :-" << s[i].science;
								}
								break;

							case 5:
								int newsst;

								cout << "\nSST marks is :- " << s[i].sst;
								cout << "\nEnter new marks of sst :- ";
								cin >> newsst;

								cout << "\nYou wanna save sst New marks?";
								cout << "\n1. For save";
								cout << "\n2. For return\n";

								cin >> save;

								switch(save)
								{
									case 1:
										s[i].sst = newsst;

										s[i].totalmarks = s[i].english + s[i].hindi + s[i].math + s[i].science + s[i].sst;
										s[i].per =  s[i].totalmarks / 5;

										break;

									case 2:
										cout << "\nSST marks doesn't upadate";
										break;
								}

								if (s[i].sst != newsst)
								{
									cout << "\nError";
									cout << "\nSST marks doesn't update";
								}
								else if(s[i].sst == newsst)
								{
									cout << "\nSST marsk update successfully";
									cout << "\nUpdated SST marks is :- " << s[i].sst;
								}
								break;



						}
					}while(choice != 6);

					break;

			}
		   }while(choice != 4);

		   break;

		}
	}

	if (found == 0)
	{
		cout << "Student not found";
	}

}

int main()
{
	clrscr();
	int choice = 0;

	do
	{
		cout << "\n1. Add Student";
		cout << "\n2. Show Student";
		cout << "\n3. Result";
		cout << "\n4. Search Student";
		cout << "\n5. Delete Student";
		cout << "\n6. Update Student Data";
		cout << "\n7. Exit";

		cout << "\nEnter Choice:- ";
		cin >> choice;

		switch(choice)
		{

			case 1:
				addStudent();
				break;
			case 2:
				showStudent();
				break;
			case 3:
				result();
				break;
			case 4:
				searchStudent();
				break;
			case 5:
				deleteStudent();
				break;
			case 6:
				studentUpdate();
				break;
			case 7:
				cout << "\nClick any key";
				break;
		}
	}while(choice != 7);

	getch();
	return 0;

}