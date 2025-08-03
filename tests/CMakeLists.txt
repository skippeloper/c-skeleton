# Find GTest with fallback to download
find_package(GTest QUIET)
if(NOT GTest_FOUND)
    include(FetchContent)
    FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG release-1.12.1
    )
    FetchContent_MakeAvailable(googletest)
endif()

# Create the test executable
add_executable(${TEST_NAME}
    test_example.cpp
)

# Link test executable with library and GTest
target_link_libraries(${TEST_NAME}
    ${LIB_NAME}
    GTest::gtest
    GTest::gtest_main
)

# Add tests
add_test(NAME ${TEST_NAME} COMMAND ${TEST_NAME})
