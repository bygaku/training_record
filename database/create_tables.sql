PRAGMA foreign_keys = ON;

CREATE TABLE Exercises(
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    exercise TEXT NOT NULL UNIQUE,
    body_part TEXT NOT NULL,
    bodyweight INTEGER NOT NULL
);

CREATE TABLE Workouts(
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    training_date TEXT NOT NULL,
    condition INTEGER NOT NULL,
    training_memo TEXT,
    entry_data TEXT NOT NULL
);

CREATE TABLE Workouts_sets(
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    training_date_id INTEGER NOT NULL,
    exercise_id INTEGER NOT NULL,
    weight REAL NOT NULL,
    reps INTEGER NOT NULL,
    sets INTEGER NOT NULL,
    FOREIGN KEY (training_date_id) REFERENCES Workouts(id) ON DELETE CASCADE,
    FOREIGN KEY (exercise_id) REFERENCES Exercises(id) ON DELETE RESTRICT
);

CREATE TABLE body_logs(
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    measurement_date TEXT,
    body_weight REAL,
    body_fat_percentage REAL,
    rest_day_notes TEXT
);
