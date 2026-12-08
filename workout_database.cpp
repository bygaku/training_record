#include "workout_database.h"

WorkoutDatabase::WorkoutDatabase(QObject *parent)
    : QObject(parent), streakDays_(0) {
    // データベースの初期化
    database_ = QSqlDatabase::addDatabase("QSQLITE");
    database_.setDatabaseName("training_log.db");
    
    if (!database_.open()) qWarning() << "データベースのオープンに失敗しました:" << database_.lastError().text();
}

WorkoutDatabase::~WorkoutDatabase() {
    if (database_.isOpen()) database_.close();
}

bool WorkoutDatabase::openDatabase() const {
    if (!database_.isOpen()) return database_.open();
    return true;
}

void WorkoutDatabase::saveDay(const QDate& date, const QVariantMap& day_data, const QString& memo) {
    // データベースに指定された日付のデータを保存する処理
}

const QVariantMap& WorkoutDatabase::loadDay(const QDate& date) const {
    // データベースから指定された日付のデータを読み込む処理
    static QVariantMap dummyData; // 仮のデータ
    return dummyData;
}

QVariantList& WorkoutDatabase::loadMonthlyData() const {
    // データベースから月ごとのデータを読み込む処理
    static QVariantList dummyList; // 仮のデータ
    return dummyList;
}