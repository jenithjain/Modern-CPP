#include <iostream>
#include <memory>
#include <functional>

void StartNetworkRequest(std::function<void()> callback) {
    callback();
}

class Tab : public std::enable_shared_from_this<Tab> {
public:
    void Load() {
        std::weak_ptr<Tab> weak_self = shared_from_this();

        StartNetworkRequest([weak_self]() {
            if (auto self = weak_self.lock()) {
                self->OnLoadFinished();
            }
        });
    }

    void OnLoadFinished() {
        std::cout << "Loaded\n";
    }
};

int main() {
    auto tab = std::make_shared<Tab>();
    tab->Load();
}
