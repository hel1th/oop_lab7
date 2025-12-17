add_library(laba7_lib
    npc.cpp
    knight.cpp
    squirrel.cpp
    pegasus.cpp
    npc.h
    knight.h
    squirrel.h
    pegasus.h
)

target_include_directories(laba7_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_features(laba7_lib PUBLIC cxx_std_20)

add_executable(laba7_exe main.cpp)
target_link_libraries(laba7_exe PRIVATE laba7_lib)
target_compile_features(laba7_exe PRIVATE cxx_std_20)

add_executable(laba7_tests tests/tests7.cpp)
target_link_libraries(laba7_tests PRIVATE laba7_lib gtest_main)
target_compile_features(laba7_tests PRIVATE cxx_std_20)

add_test(NAME laba7_tests COMMAND laba7_tests)