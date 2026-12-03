#include <iostream>
#include <string>

using namespace std;

// Каждая сущность описывает свои действия при сохранении.
class AbstractEntity {
public:
    virtual void PerformSaveActions() const = 0;
};

class AccountEntity : public AbstractEntity {
private:
    string login;

public:
    explicit AccountEntity(const string& accountLogin) {
        login = accountLogin;
    }

    void PerformSaveActions() const override {
        cout << "Saving account: " << login << '\n';
    }
};

class RoleEntity : public AbstractEntity {
private:
    string name;

public:
    explicit RoleEntity(const string& roleName) {
        name = roleName;
    }

    void PerformSaveActions() const override {
        cout << "Saving role: " << name << '\n';
    }
};

class Repository {
public:
    void Save(const AbstractEntity& entity) const {
        // Для аккаунта выполнится метод AccountEntity, для роли — RoleEntity.
        entity.PerformSaveActions();
    }
};

int main() {
    Repository repository;

    AccountEntity account("student");
    repository.Save(account);

    RoleEntity role("editor");
    repository.Save(role);
}
