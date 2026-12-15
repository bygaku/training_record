#include "workout_database.h"

WorkoutDatabase::WorkoutDatabase(QObject *parent)
    : QObject(parent) {
    // データベースの初期化
    database_ = QSqlDatabase::addDatabase("QSQLITE");
    database_.setDatabaseName(connection_name_);
    
    if (!database_.isOpen()) qWarning() << "データベースのオープンに失敗しました:" << database_.lastError().text();
}

WorkoutDatabase::~WorkoutDatabase() {
    if (database_.isOpen()) database_.close();
}

bool WorkoutDatabase::openDatabase() const {
    return true;
}

QVariantList WorkoutDatabase::exercises() const {
    // データベースからエクササイズのリストを取得する処理
    return QVariantList(); // 仮の空リストを返す
}

bool WorkoutDatabase::saveDay(const QString& date, const QVariantMap& day_workout) {
    // データベースに指定された日付のデータを保存する処理
    return true;
}

QVariantMap WorkoutDatabase::loadDay(const QString& date) const {
    // データベースから指定された日付のデータを読み込む処理
    static QVariantMap dummy_data; // 仮のデータ
    return dummy_data;
}

QVariantList WorkoutDatabase::loadMonthlyData(int year, int month) const {
    // データベースから月ごとのデータを読み込む処理
    static QVariantList dummy_list; // 仮のデータ
    return dummy_list;
}

int WorkoutDatabase::streakDays() const {
    // データベースから連続日数を計算して返す処理
    return 0; // 仮の値
}

bool WorkoutDatabase::executeQuery(const QString& path) const {
    QFile fo(path);
    if (!fo.open(QIODevice::ReadOnly)) {
        qWarning() << "Failed to open file: " + path + " - " + fo.errorString();
        return false;
    }
    
    QStringList statements = QString::fromUtf8(fo.readAll()).split(';');

    QSqlQuery sqlQuery(database_);
    
    for (const QString& statement : statements) {
        QString sql = statement.trimmed();
        if (sql.isEmpty()) continue;

        if (!sqlQuery.exec(sql)) {
            qWarning() << "Failed to execute query: " + sql + " - " + sqlQuery.lastError().text();
            return false;
        }
    }

    return true;
}
