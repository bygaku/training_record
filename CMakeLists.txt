cmake_minimum_required(VERSION 3.16)

# プロジェクト
project(TrainingApp 
	VERSION 0.1
       	LANGUAGES CXX
)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
	set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(${AppName} "AppTraining")
set(${DBDebug} "DBCheck")

find_package(Qt6 6.5 REQUIRED COMPONENTS Quick Sql)
qt_standard_project_setup(REQUIRES 6.5)

# AppTraining.exe を定義。
qt_add_executable(${AppName}
	main.cpp
	workout_database.h workout_database.cpp
	record_model.h record_model.cpp
)

# AppTraining.exe に紐づくモジュールを定義。
qt_add_qml_module(${AppName} PRIVATE
	Qt6::Quick
	Qt6::Sql
)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
	target_compile_options(${AppName} PRIVATE
            -Wall
            -Wextra
    )
endif()

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/db_check.cpp")
    # db_check.cpp が存在する時、DBCheck.exe を定義。
	qt_add_executable(${DBDebug}
		db_check.cpp
		workout_database.h workout_database.cpp
	)

	target_link_libraries(${DBDebug} PRIVATE
            Qt6::Sql
    )
endif()
