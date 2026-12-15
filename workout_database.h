#include <QObject>
#include <QSqlDatabase>
#include <QFile>
#include <QSqlQuery>
#include <QSqlError>
#include <QStringList>

class WorkoutDatabase : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int streakDays READ streakDays NOTIFY dataChanged)

public:
    WorkoutDatabase(QObject *parent = nullptr);

    ~WorkoutDatabase();

    bool openDatabase() const;

    Q_INVOKABLE QVariantList exercises() const;
    Q_INVOKABLE QVariantMap  loadDay  (const QString& date) const;
    Q_INVOKABLE bool         saveDay  (const QString& date, const QVariantMap& day_workout);
    Q_INVOKABLE QVariantList loadMonthlyData(int year, int month) const;

    Q_INVOKABLE int streakDays() const;

signals:
    void dataChanged();

private:
    bool executeQuery(const QString& path) const;

    QString connection_name_ = QStringLiteral("training_log.db");
    QSqlDatabase database_;
};
