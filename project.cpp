/*student grade management system 
This program stores student details.calculate percentage and average marks and display the grade based on marks entered by the user.
*/
#include<iostream>
using namespace std;
void student_name();//Function for Name
void student_rollno();//Function for Rollno
void student_marks();//Function to take input of marks
void student_grade();//Function to calculate grade accodeing to the marks
void student_average();//Function to calculate average of the marks 
void student_detail();//Function to display all the details of student 
//we have declare all the varaibles globally for using them without declaring them in local
string name;
int rollno;
float percentage;
int i;
int numsubject;
float average;
int marks[50];
int main()
{
	int choice;
	do
	{
		cout<<"\n Student Grade Management System \n";
		cout<<"\n 1.Enter the Name of Student \n";
		cout<<"\n 2.Enter the roll number of the student \n";
		cout<<"\n 3.Add student marks of subjects\n";
		cout<<"\n 4.Show the grade of the student \n";
		cout<<"\n 5.Show the average marks of the student \n";
		cout<<"\n 6.Show full detail of student \n";
		cout<<"\n 7.Exit \n";
		cout<<"\nEnter your choice ";
		cin>>choice;
		switch(choice) //switch stagement connect the sunction according to the choice
		{
			case 1:
			student_name(); //after user choose 1 the function is called for inputting the name of the student 
			break;
			case 2:
			student_rollno();//call function rollno after choosing 2
			break;
			case 3:
			student_marks();//call function marks to input after choosing 3
			break;
			case 4:
			student_grade();//call function grade to calculate after choosing 4
			break;
			case 5:
			student_average();//call function average to calculate function after choosing 5
			break;
			case 6:
			student_detail();//call function detail to diaplay all data  after choosing 6
			break;
			case 7://exit the code 
			cout<<"Exiting program.";
			break;
			default://display this after wrong choice
			cout<<"Invalid Choice pick any one of the above options";
		}
	}
	while(choice!=7);
	return 0;
}
void student_name()
{
	cout<<"\n Enter the name of the student \n";
	cin>>name;
}
void student_rollno()
{
	cout<<"\n Enter the Rollno of the student \n";
	cin>>rollno;
}
void student_marks()
{
	//we need to enter the number of subject 
	cout<<"\n Enter the number of subjects\n";
	cin>>numsubject;
	//for loop will take input of marks till the numbof subject is given by user
	for(i=0;i<numsubject;i++)
	{
	cout<<"\n Enter the marks of the subject: ";
	cin>>marks[i];		//array is used to take the input of marks
	}
}
void student_grade()
{
	int sum=0;
	cout<<"\n grade of the student\n";
	//for loop is used to calculate the sum of marks 
	for(i=0;i<numsubject;i++)
	{
		sum=sum+marks[i];
	}
	percentage=((float)sum/(numsubject*100))*100;//(float) covert sum into decimal value to calculate accurate percentage of student 
		if(percentage>=90)
		{
			cout<<"Grade A+";
		}
		else if(percentage>=80)
		{
			cout<<"Grade A";
		}
		else if(percentage>=70)
		{
			cout<<"Grade B+";
		}
		else if(percentage>=60)
		{
			cout<<"Grade B";
		}
		else if(percentage>=50)
		{
			cout<<"Grade C+";
		}
		else if(percentage>=40)
		{
			cout<<"Grade C";
		}
		else if(percentage>=30)
		{
			cout<<"Grade D";
		}
		else
		{
			cout<<"NG";
		}
}
void student_average()
{
	int sum=0;
	for(i=0;i<numsubject;i++)
	{
		sum=sum+marks[i];
	}
	average=(float)sum/numsubject;
	cout<<"\n Average of total subject is \n"<<average;//(float) covert average into decimal value to calculate accurate average marks of student 
}
void student_detail()
{
	cout<<"\nName of Student: "<<name<<endl;
	cout<<"\nRoll no. of student: "<<rollno<<endl;
	cout<<"\nTotal percentage of student: "<<percentage<<"%"<<endl;
	cout<<"\nAverage Marks of student: "<<average<<endl;
	//if statement is used to know student pass or fail by their percentage
	if(percentage>=30)
	{
		cout<<"\n Pass \n";
	}
	else
	{
		cout<<"\n Fail \n";
	}
}