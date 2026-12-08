#include <QObject>
#include <QSqlDatabase>

class WorkoutDatabase : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int streakDays_ READ streakDays NOTIFY dataChanged)

public:
    WorkoutDatabase(QObject *parent = nullptr);

    ~WorkoutDatabase();
    
    bool openDatabase() const;

    Q_INVOKABLE void saveDay(const QString& date, const QVariantList& data, const QString& memo = QString());
    Q_INVOKABLE QVariantMap loadDay(const QString& date) const;
    Q_INVOKABLE QVariantList loadMonthlyData() const;

    Q_INVOKABLE int streakDays() const { return streakDays_; }

private:
    QSqlDatabase database_;
    
    int streakDays_;
}
