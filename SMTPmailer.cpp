#include <iostream>
#include <string>

using namespace std;

// Интерфейс задаёт одну операцию: записать текст в журнал.
class ILogger {
public:
    virtual void Log(const string& text) = 0;
};

class FileLogger : public ILogger {
public:
    void Log(const string& text) override {
        cout << "[file] " << text << '\n';
    }
};

class DatabaseLogger : public ILogger {
public:
    void Log(const string& text) override {
        cout << "[database] " << text << '\n';
    }
};

class SmtpMailer {
private:
    ILogger& logger;

public:
    // logger ссылается на готовый журнал, который передали из main.
    explicit SmtpMailer(ILogger& selectedLogger) : logger(selectedLogger) {}

    void SendMessage(const string& message) {
        logger.Log("Message sent: " + message);
    }
};

int main() {
    FileLogger fileLog;
    SmtpMailer mailerWithFile(fileLog);
    mailerWithFile.SendMessage("Report ready");

    DatabaseLogger databaseLog;
    SmtpMailer mailerWithDatabase(databaseLog);
    mailerWithDatabase.SendMessage("Report ready");
}
