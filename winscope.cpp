#include <iostream>
#include <winsock2.h>
#include <windows.h>
using namespace std;

volatile sig_atomic_t stop;

void inthand(int signum)
{
    stop = 1;
}

static string get_arch(WORD arch)
{
    switch (arch)
    {
        case PROCESSOR_ARCHITECTURE_AMD64:
            return "x64 (AMD or Intel)";
        case PROCESSOR_ARCHITECTURE_ARM:
            return "ARM";
        case PROCESSOR_ARCHITECTURE_IA64:
            return "Intel Itanium-based";
        case PROCESSOR_ARCHITECTURE_INTEL:
            return "x86";
        default:
            return "Unknown architecture";
    }
}

void display_system_info()
{
    cout <<"1. System Information: \n";

    char host_name[50];
    if(gethostname(host_name, sizeof(host_name)))
    {
        cerr << "Error getting host name\n";
        return;
    }
    cout << "Host: " << host_name << "\n";

    DWORD version = GetVersion();
    DWORD major = (DWORD)(LOBYTE(LOWORD(version)));
    DWORD minor = (DWORD)(HIBYTE(LOWORD(version)));
    cout << "Version: " << major << "." << minor << "\n";

    SYSTEM_INFO si;
    GetSystemInfo(&si);
    cout << "Architecture: " << get_arch(si.wProcessorArchitecture) << "\n";

    unsigned long long ticks = GetTickCount64();
    int hours = ticks / (60 * 60 * 1000);
    int minutes = ticks % (60 * 60 * 1000) / (60 * 1000);
    int seconds = ticks % (60 * 1000) / 1000;
    
    cout << "Uptime: " << hours << " hours " <<
             minutes << " minutes " <<  seconds << " seconds" << "\n";
}

void display_cpu_info()
{
    // Code to display CPU information
}

void display_memory_info()
{
    // Code to display memory information
}

void display_disk_info()
{
    // Code to display disk information
}

int main()
{
    WSAData wsa;
    WSAStartup(MAKEWORD(2,2), &wsa);

    signal(SIGINT, inthand);

    while(!stop)
    {
        system("cls");
        cout << "WinScope: Windows 11 Monitor Tool\n";
        cout << "----------------------------- \n";
        cout << "Press Enter to refresh the information or Ctrl+C to exit.\n\n";

        display_system_info();
        display_cpu_info();
        display_memory_info();
        display_disk_info();

        cin.get();
    }

    WSACleanup();
    return 0;
}