#include <string>
using namespace std;
#ifndef PERSON_H_INCLUDE_
#define PERSON_H_INCLUDE_

class Person
{
protected:
	string ID;
	string Name;
	string contactInfo;
public:
	Person();
	virtual string stringName() = 0;
	virtual string contactINFO() = 0;
	virtual string IDi() = 0;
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

#endif