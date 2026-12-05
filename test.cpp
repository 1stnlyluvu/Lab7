// Если в проекте Visual Studio включены предкомпилированные заголовки,
// добавь перед остальными include строку: #include "pch.h"
#include "lab7.h"
#include <gtest/gtest.h>
#include <deque>
#include <list>
#include <vector>

// Задание 12: удаляется именно последнее совпадение по чётности.
TEST(Lab7, STL3Alg12_LastMatch)
{
    std::vector<int> v = {11, 12, 13, 14, 21, 22, 23, 8}; // Исходный вектор.
    std::deque<int> d = {1, 2, 3, 4, 5, 6};              // Образец: нечёт, чёт, нечёт.
    STL3Alg12(v, d);                                      // Вызываем функцию.
    EXPECT_EQ(v, (std::vector<int>{11, 12, 13, 14, 8})); // Проверяем результат.
}

// Задание 12: нет совпадения — ничего не удаляем.
TEST(Lab7, STL3Alg12_NoMatch)
{
    std::vector<int> v = {2, 4, 6, 8};
    std::deque<int> d = {1, 2, 3, 4}; // Ищем нечёт, чёт — такого нет.
    STL3Alg12(v, d);
    EXPECT_EQ(v, (std::vector<int>{2, 4, 6, 8}));
}

// Задание 14: обнуляем первую пару одинаковой чётности.
TEST(Lab7, STL3Alg14_FirstPair)
{
    std::vector<int> v = {1, 2, 3, 4, 6, 8, 3, 1};
    STL3Alg14(v);
    EXPECT_EQ(v, (std::vector<int>{1, 2, 3, 0, 0, 8, 3, 1}));
}

// Задание 14: если пары нет, вектор не изменяется.
TEST(Lab7, STL3Alg14_NoPair)
{
    std::vector<int> v = {1, 2, 3, 4};
    STL3Alg14(v);
    EXPECT_EQ(v, (std::vector<int>{1, 2, 3, 4}));
}

// Задание 20: первый список меняется через swap_ranges, второй через rotate.
TEST(Lab7, STL3Alg20_SwapHalves)
{
    std::list<int> l1 = {1, 2, 3, 4};
    std::list<int> l2 = {5, 6, 7, 8};
    STL3Alg20(l1, l2);
    EXPECT_EQ(l1, (std::list<int>{3, 4, 1, 2}));
    EXPECT_EQ(l2, (std::list<int>{7, 8, 5, 6}));
}

// Задание 20: пустые списки остаются пустыми.
TEST(Lab7, STL3Alg20_Empty)
{
    std::list<int> l1, l2;
    STL3Alg20(l1, l2);
    EXPECT_TRUE(l1.empty());
    EXPECT_TRUE(l2.empty());
}

// Задание 24: добавляем копию первой половины в обратном порядке.
TEST(Lab7, STL3Alg24_DuplicateFirstHalf)
{
    std::list<int> l1 = {1, 2, 3, 4};
    std::list<int> l2 = {5, 6, 7, 8};
    STL3Alg24(l1, l2);
    EXPECT_EQ(l1, (std::list<int>{1, 2, 3, 4, 2, 1}));
    EXPECT_EQ(l2, (std::list<int>{5, 6, 7, 8, 6, 5}));
}

// Задание 24: пустые списки остаются пустыми.
TEST(Lab7, STL3Alg24_Empty)
{
    std::list<int> l1, l2;
    STL3Alg24(l1, l2);
    EXPECT_TRUE(l1.empty());
    EXPECT_TRUE(l2.empty());
}
