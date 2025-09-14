#include "ThatUsedDB.h"

#include <iostream>

ThatUsedDB::ThatUsedDB()
{
	
}

ThatUsedDB::~ThatUsedDB()
{
	
}

bool ThatUsedDB::openConnection(IDBConnection& connectionToDB)
{
	isOpenUsedDB = conectionToDB.openDB();
	return 	isOpenUsedDB;
}

bool ThatUsedDB::closeConnection(IDBConnection& connectionToDB)
{
	isOpenUsedDB = !conectionToDB.closeDB();
	return 	isOpenUsedDB;
}

bool ThatUsedDB::useConnection(IDBConnection& connectionToDB, const char* query)
{
	return conectionToDB.execQuery(query);
}
