#pragma once

#include "IDBConnection.h"

class DBConnection : public IDBConnection
{
public:
	DBConnection();	
	virtual ~DBConnection();

	virtual bool openDB() override;
	virtual bool closeDB() override;
	virtual bool execQuery(const char* query) override;

	bool isOpen = false;
	const char* validUsedDB = "usedDB";
	const char* validQuery_ = "This_is_a_correct_query";

private:

};
