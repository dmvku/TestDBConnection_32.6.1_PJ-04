#pragma once
#include <iostream>
#include <gmock/gmock.h>
#include <gtest/gtest.h>
#include "IDBConnection.h"
#include "ThatUsedDB.h"
#include "DBConnection.h"

class MockDBConnection : public IDBConnection
{
public:
    MOCK_METHOD(bool, openDB, (), (override)) {};
    MOCK_METHOD(bool, closeDB, (), (override)) {};
    MOCK_METHOD(bool, execQuery, (const char*), (override)) {};    
};

class SomeTestConnectionDB : public ::testing::Test
{
protected:
    void SetUp()
    {        
        connectToDB = new MockDBConnection();        
    }

    void TearDown()
    {
        delete connectToDB;        
    }

protected:
    MockDBConnection* connectToDB;    
};

TEST_F(SomeTestConnectionDB, connectDB_call_method)
{       
    EXPECT_CALL(*connectToDB, openDB).WillOnce(::testing::Return(true));     
    EXPECT_CALL(*connectToDB, closeDB).WillOnce(::testing::Return(true));

    connectToDB->openDB();    
    connectToDB->closeDB();
}

TEST_F(SomeTestConnectionDB, connectDB_Query)
{
    DBConnection* connection = new DBConnection();
    const char* validQuery = "This_is_a_correct_query";
    const char* invalidQuery = "This_is_a_not_correct_query";

    connection->openDB();
    bool validResult = connection->execQuery(validQuery);
    bool invalidResult = connection->execQuery(invalidQuery);
    connection->closeDB();

    ASSERT_EQ(validResult, true);
    ASSERT_EQ(invalidResult, false);

    delete connection;
}

TEST_F(SomeTestConnectionDB, UsedDB_Query)
{
    ThatUsedDB* usedDB = new ThatUsedDB();    

    const char* validQuery = "This_is_a_correct_query";
    const char* invalidQuery = "This_is_a_not_correct_query";
   
    usedDB->openConnection(*connectToDB);
    bool validResult = usedDB->useConnection(*connectToDB, validQuery);
    bool invalidResult = usedDB->useConnection(*connectToDB, invalidQuery);
    usedDB->closeConnection(*connectToDB);

    ASSERT_EQ(validResult, true);
    ASSERT_EQ(invalidResult, false);
    
    delete usedDB;
}
