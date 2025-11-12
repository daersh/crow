#include "crow.h"

int main() {
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")([](){
        return "Hello, Crow! 안녕하세요 ";
    });

    app.port(8080).multithreaded().run();
}

