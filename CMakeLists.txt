cmake_minimum_required(VERSION 3.16)

#プロジェクト
project(TrainingApp 
	VERSION 0.1
       	LANGUAGES CXX
)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
	set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 6.5 REQUIRED COMPONENTS Quick Sql)
qt_standard_project_setup(REQUIRES 6.5)

qt_add_executable(appTraining
	main.cpp
	WorkoutDatabase.h WorkoutDatabase.cpp
	RecordModel.h RecordModel.cpp
)

qt_add_qml_module(appTraining PRIVATE
	Qt6::Quick
	Qt6::Sql
)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
	target_compile_options(appTraining PRIVATE -Wall -Wextra)
endif()

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/dbcheck.cpp")
	qt_add_executable(dbcheck
		dbcheck.cpp
		WorkoutDatabase.h WorkoutDatabase.cpp
	)
	target_link_libraries(dbcheck PRIVATE Qt6::Sql)
endif()




