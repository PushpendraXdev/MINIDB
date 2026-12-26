
add_executable(minidb_tests test_main.cpp)

target_link_libraries(
    minidb_tests
    PRIVATE
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(minidb_tests)
