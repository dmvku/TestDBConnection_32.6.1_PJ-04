#pragma once

#include "IDBConnection.h"
#include "DBConnection.h"

class ThatUsedDB
{
public:
	ThatUsedDB();	
	virtual ~ThatUsedDB();

	bool openConnection(IDBConnection& connectionToDB);	
	bool closeConnection(IDBConnection& connectionToDB);
	bool useConnection(IDBConnection& connectionToDB, const char* query);

	DBConnection conectionToDB;
	bool isOpenUsedDB = false;	

private:

};
