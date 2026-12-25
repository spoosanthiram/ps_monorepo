#include "algo/prep/epi/arrays.h"

#include <catch2/catch_test_macros.hpp>

TEST_CASE("Arrays India Flag Partition")
{
    // pivot value of 0, pivot_index = 0
    {
        std::vector<int> nums{0, 1, 2, 0, 2, 1, 1};
        ps::algo::india_flag_partition(nums, 0);
        REQUIRE(nums == std::vector<int>{0, 0, 2, 2, 1, 1, 1});
    }

    // pivot value of 1, pivot_index = 5
    {
        std::vector<int> nums{0, 1, 2, 0, 2, 1, 1};
        ps::algo::india_flag_partition(nums, 5);
        REQUIRE(nums == std::vector<int>{0, 0, 1, 1, 1, 2, 2});
    }

    // pivot value of 2, pivot_index = 2
    {
        std::vector<int> nums{0, 1, 2, 0, 2, 1, 1};
        ps::algo::india_flag_partition(nums, 2);
        REQUIRE(nums == std::vector<int>{0, 1, 0, 1, 1, 2, 2});
    }
}

TEST_CASE("Arrays Increment Arbitrary Precision Int")
{
    REQUIRE(ps::algo::increment(std::vector<int>{}) == std::vector<int>{});
    REQUIRE(ps::algo::increment(std::vector<int>{1, 2, 9}) == std::vector<int>{1, 3, 0});
    REQUIRE(ps::algo::increment(std::vector<int>{9, 9, 9, 9}) == std::vector<int>{1, 0, 0, 0, 0});
}

TEST_CASE("Arrays Multiply Two Arbitrary Precision Ints")
{
    const auto x = std::vector<int>{2, 3, 7};
    const auto y = std::vector<int>{4};
    REQUIRE(ps::algo::multiply(x, y) == std::vector<int>{9, 4, 8});

    const auto x2 = std::vector<int>{1, 9, 3, 7, 0, 7, 7, 2, 1};
    const auto y2 = std::vector<int>{-7, 6, 1, 8, 3, 8, 2, 5, 7, 2, 8, 7};
    REQUIRE(ps::algo::multiply(x2, y2) ==
            std::vector<int>{-1, 4, 7, 5, 7, 3, 9, 5, 2, 5, 8, 9, 6, 7, 6, 4, 1, 2, 9, 2, 7});
}

TEST_CASE("Arrays Can Reach End")
{
    std::vector<int> a{3, 3, 1, 0, 2, 0, 1};
    REQUIRE(ps::algo::can_reach_end(a));

    std::vector<int> b{3, 2, 0, 0, 2, 0, 1};
    REQUIRE_FALSE(ps::algo::can_reach_end(b));
}

TEST_CASE("Arrays Remove Duplicate")
{
    // empty array
    {
        std::vector<int> numbers;
        const auto valid_nums = ps::algo::remove_dup(numbers);
        REQUIRE(valid_nums == 0);
        REQUIRE(numbers == std::vector<int>{});
    }

    // one element array
    {
        std::vector<int> numbers{23};
        const auto valid_nums = ps::algo::remove_dup(numbers);
        REQUIRE(valid_nums == 1);
        REQUIRE(numbers == std::vector<int>{23});
    }

    // normal case, sorted numbers with duplicate
    {
        std::vector<int> numbers{2, 3, 5, 5, 9, 10, 10, 18, 18, 18, 23, 25};
        const auto valid_nums = ps::algo::remove_dup(numbers);
        REQUIRE(valid_nums == 8);
        REQUIRE(numbers == std::vector<int>{2, 3, 5, 9, 10, 18, 23, 25, 18, 18, 23, 25});
    }
}

TEST_CASE("Arrays Buy And Sell Stock Once")
{
    std::vector<double> prices{310.0, 315.0, 275.0, 295.0, 260.0, 270.0, 290.0, 230.0, 255.0, 250.0};
    REQUIRE(ps::algo::buy_and_sell_stock_once(prices) == 30.0);
}

TEST_CASE("Arrays Generate Primes")
{
    {
        const auto primes = ps::algo::generate_primes(0);
        REQUIRE(primes == std::vector<uint32_t>{});
    }
    {
        const auto primes = ps::algo::generate_primes(1);
        REQUIRE(primes == std::vector<uint32_t>{});
    }
    {
        const auto primes = ps::algo::generate_primes(2);
        REQUIRE(primes == std::vector<uint32_t>{2});
    }
    {
        const auto primes = ps::algo::generate_primes(23);
        REQUIRE(primes == std::vector<uint32_t>{2, 3, 5, 7, 11, 13, 17, 19, 23});
    }
    {
        const auto primes = ps::algo::generate_primes(100);
        REQUIRE(primes == std::vector<uint32_t>{2,  3,  5,  7,  11, 13, 17, 19, 23, 29, 31, 37, 41,
                                                43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97});
    }
    {
        const auto primes = ps::algo::generate_primes(16'777'215);
        CHECK(primes[99] == 541);
        CHECK(primes[499] == 3'571);
        CHECK(primes[875] == 6'803);
        CHECK(primes[4'999] == 48'611);
        CHECK(primes[9'999] == 104'729);
        CHECK(primes[99'999] == 1'299'709);
        CHECK(primes[500'000] == 7'368'791);
        CHECK(primes[1'000'000] == 15'485'867);
    }
}

TEST_CASE("Arrays Apply Permutation")
{
    std::vector<char> a{'a', 'b', 'c', 'd'};
    std::vector<int> perm{2, 0, 1, 3};
    ps::algo::apply_permutation(a, perm);
    REQUIRE(a == std::vector<char>{'b', 'c', 'a', 'd'});
}

TEST_CASE("Arrays Next Permutation")
{
    std::vector<int> perm{6, 2, 1, 5, 4, 3, 0};
    REQUIRE(ps::algo::next_permutation(perm) == std::vector<int>{6, 2, 3, 0, 1, 4, 5});

    std::vector<int> perm2{0, 1, 4, 3, 2};
    REQUIRE(ps::algo::next_permutation(perm2) == std::vector<int>{0, 2, 1, 3, 4});

    std::vector<int> perm3{1, 0, 3, 2};
    REQUIRE(ps::algo::next_permutation(perm3) == std::vector<int>{1, 2, 0, 3});

    std::vector<int> perm4{3, 2, 1, 0};
    REQUIRE(ps::algo::next_permutation(perm4) == std::vector<int>{});
}

TEST_CASE("Arrays Sudoku Check")
{
    std::vector<std::vector<uint32_t>> sudoku;
    sudoku.push_back(std::vector<uint32_t>{5, 6, 1, 8, 4, 7, 9, 2, 3});
    sudoku.push_back(std::vector<uint32_t>{3, 7, 9, 5, 2, 1, 6, 8, 4});
    sudoku.push_back(std::vector<uint32_t>{4, 2, 8, 9, 6, 3, 1, 7, 5});
    sudoku.push_back(std::vector<uint32_t>{6, 1, 3, 7, 8, 9, 5, 4, 2});
    sudoku.push_back(std::vector<uint32_t>{7, 9, 4, 6, 5, 2, 3, 1, 8});
    sudoku.push_back(std::vector<uint32_t>{8, 5, 2, 1, 3, 4, 7, 9, 6});
    sudoku.push_back(std::vector<uint32_t>{9, 3, 5, 4, 7, 8, 2, 6, 1});
    sudoku.push_back(std::vector<uint32_t>{1, 4, 6, 2, 9, 5, 8, 3, 7});
    sudoku.push_back(std::vector<uint32_t>{2, 8, 7, 3, 1, 6, 4, 5, 9});

    REQUIRE(ps::algo::is_valid_sudoku(sudoku));

    sudoku[3][5] = 1;
    REQUIRE_FALSE(ps::algo::is_valid_sudoku(sudoku));
}

TEST_CASE("Arrays Spiral Order")
{
    CHECK(ps::algo::spiral_order(std::vector<std::vector<int>>{}) == std::vector<int>{});
    CHECK(ps::algo::spiral_order(std::vector<std::vector<int>>{{1}}) == std::vector<int>{1});
    // 2x2 array
    {
        std::vector<std::vector<int>> array_2d{
            {1, 2},
            {3, 4}
        };
        CHECK(ps::algo::spiral_order(array_2d) == std::vector<int>{1, 2, 4, 3});
    }
    // 3x3 array
    {
        std::vector<std::vector<int>> array_2d{
            {1, 2, 3},
            {4, 5, 6},
            {7, 8, 9}
        };
        CHECK(ps::algo::spiral_order(array_2d) == std::vector<int>{1, 2, 3, 6, 9, 8, 7, 4, 5});
    }
    // 4x4 array
    {
        std::vector<std::vector<int>> array_2d{
            {1,  2,  3,  4 },
            {5,  6,  7,  8 },
            {9,  10, 11, 12},
            {13, 14, 15, 16}
        };
        std::vector<int> expected{1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10};
        CHECK(ps::algo::spiral_order(array_2d) == expected);
    }
}

TEST_CASE("Arrays Rotate 2D Array")
{
    // empty array
    {
        std::vector<std::vector<int>> A;
        ps::algo::rotate(A);
        REQUIRE(A.empty());
    }
    // 1x1 array
    {
        std::vector<std::vector<int>> A{{1}};
        ps::algo::rotate(A);
        CHECK(A == std::vector<std::vector<int>>{{1}});
    }
    // 2x2 array
    {
        std::vector<std::vector<int>> A{
            {1, 2},
            {3, 4}
        };
        ps::algo::rotate(A);
        std::vector<std::vector<int>> expected{
            {3, 1},
            {4, 2}
        };
        CHECK(A == expected);
    }
    // 3x3 array
    {
        std::vector<std::vector<int>> A{
            {1, 2, 3},
            {4, 5, 6},
            {7, 8, 9}
        };
        ps::algo::rotate(A);
        std::vector<std::vector<int>> expected{
            {7, 4, 1},
            {8, 5, 2},
            {9, 6, 3}
        };
        CHECK(A == expected);
    }
    // 4x4 array
    {
        std::vector<std::vector<int>> A{
            {1,  2,  3,  4 },
            {5,  6,  7,  8 },
            {9,  10, 11, 12},
            {13, 14, 15, 16}
        };
        ps::algo::rotate(A);
        std::vector<std::vector<int>> expected{
            {13, 9,  5, 1},
            {14, 10, 6, 2},
            {15, 11, 7, 3},
            {16, 12, 8, 4}
        };
        CHECK(A == expected);
    }
}

TEST_CASE("Arrays Pascal Triangle")
{
    const auto pt = ps::algo::pascal_triangle(5);
    REQUIRE(pt[0] == std::vector<int>{1});
    REQUIRE(pt[1] == std::vector<int>{1, 1});
    REQUIRE(pt[2] == std::vector<int>{1, 2, 1});
    REQUIRE(pt[3] == std::vector<int>{1, 3, 3, 1});
    REQUIRE(pt[4] == std::vector<int>{1, 4, 6, 4, 1});
    REQUIRE(pt[5] == std::vector<int>{1, 5, 10, 10, 5, 1});
}

TEST_CASE("Arrays Find Mean")
{
    double median = ps::algo::find_median(std::vector<int>{}, std::vector<int>{});
    REQUIRE(median == std::numeric_limits<double>::infinity());
    {
        std::vector<int> x{};
        std::vector<int> y{3};
        REQUIRE(ps::algo::find_median(x, y) == 3.0);
    }
    {
        std::vector<int> x{2};
        std::vector<int> y{};
        REQUIRE(ps::algo::find_median(x, y) == 2.0);
    }
    {
        std::vector<int> x{1, 3};
        std::vector<int> y{2};
        REQUIRE(ps::algo::find_median(x, y) == 2.0);
    }
    {
        std::vector<int> x{1, 2};
        std::vector<int> y{3, 4};
        REQUIRE(ps::algo::find_median(x, y) == 2.5);
    }
    {
        std::vector<int> x{1, 7, 9, 15, 16, 19, 23, 25, 29};
        std::vector<int> y{2, 3, 5, 6, 8, 10, 11, 14, 17, 18, 27};
        REQUIRE(ps::algo::find_median(x, y) == 12.5);
    }
}
