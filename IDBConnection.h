#pragma once

class IDBConnection
{
public:
	IDBConnection() {};	
	virtual ~IDBConnection() {};

	virtual bool openDB() = 0;
	virtual bool closeDB() = 0;
	virtual bool execQuery(const char* query) = 0;

private:

};
