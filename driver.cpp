#define WIN32_LEAN_AND_MEAN
#define NOMINMAX

#include <iostream>
#include <windows.h>
#include "httplib.h" 
#pragma comment(lib, "ws2_32.lib")

using namespace std;

int main() {
    SetConsoleTitleA("DrunkDeer Server");
    httplib::Server svr;

    cout << "DrunkDeer Server is running..." << endl;
    svr.set_mount_point("/", "./");

    std::thread server_thread([&svr]() {
        svr.listen("127.0.0.1", 8080);
        });

    Sleep(1000);
    system("cls");
    system("start http://127.0.0.1:8080");

    cout << "Server is running! Do not close this window." << endl;
    cin.get();
    
    svr.stop();
    return 0;
}