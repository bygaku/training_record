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
set(AppName "AppTraining")

find_package(Qt6 6.5 REQUIRED COMPONENTS Quick Sql Svg QuickControls2)
qt_standard_project_setup(REQUIRES 6.5)

# AppTraining.exe を定義。
qt_add_executable(${AppName}
	main.cpp
	workout_database.h
	workout_database.cpp
	# record_model.h
	# record_model.cpp
)

# AppTraining.exe に紐づくモジュールを定義。
qt_add_qml_module(${AppName}
	URI TrainingApp
	VERSION 1.0
	QML_FILES
	./qml/Main.qml		# メイン
	#./qml/MainPage.qml	# HOMEと履歴
	#./qml/Editor.qml	# Editor画面
	RESOURCES
	./database/create_tables.sql
	./database/insert_exercises.sql
	./qml/icons/home.svg
	./qml/icons/history.svg
	./qml/icons/add.svg
)

target_link_libraries(${AppName} PRIVATE
	Qt6::Quick
	Qt6::Sql
	Qt6::QuickControls2
	Qt6::Svg
)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
	target_compile_options(${AppName} PRIVATE
            -Wall
            -Wextra
    )
endif()
