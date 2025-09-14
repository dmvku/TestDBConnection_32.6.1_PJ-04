#include "DBConnection.h"

#include <iostream>

DBConnection::DBConnection()
{

}

DBConnection::~DBConnection()
{
	closeDB();
}

bool DBConnection::openDB()
{
	isOpen = true;
	return isOpen;
}

bool DBConnection::closeDB()
{
	if (isOpen)
	{
		isOpen = false;
	}

	if (!isOpen)
	{
		return !isOpen;
	}
}

bool DBConnection::execQuery(const char* query)
{
	if (strcmp(query, validQuery_) == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}
