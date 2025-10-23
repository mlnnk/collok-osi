# CMakeList.txt: проект CMake для collok-osi; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#
cmake_minimum_required (VERSION 3.8)


if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("collok-osi")

add_library(fibonacci src/fibonacci.cpp)
target_include_directories(fibonacci PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
add_executable (collok-osi "collok-osi.cpp")
target_link_libraries(collok-osi PRIVATE fibonacci)
if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET collok-osi PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
