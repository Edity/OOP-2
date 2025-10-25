cmake_minimum_required(VERSION 3.10)

# Название проекта
project(FourIn)

# Установка стандарта C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Включение директорий с заголовочными файлами
include_directories(include)

# Добавление основного исполняемого файла
add_executable(FourIn
    main.cpp
    src/Four.cpp
)

# === GOOGLE TEST CONFIGURATION ===
# Поиск установленного GTest
find_package(GTest REQUIRED)

# Добавление тестового исполняемого файла
add_executable(test_four
    tests/test_four.cpp
    src/Four.cpp
)

# Подключение GoogleTest к тестам
target_link_libraries(test_four
    GTest::gtest_main
)

# Включение директорий для тестов
target_include_directories(test_four
    PRIVATE include
)