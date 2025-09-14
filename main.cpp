// test_gtest.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <gmock/gmock.h>
#include <gtest/gtest.h>
#include "TestConnectionDB.h"

int main(int argc, char* argv[])
{
       ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
