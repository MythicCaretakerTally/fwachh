// free signals: https://194-242-56-10.sslip.io/m/gh
#include <mutex>
int main(int argc, char* argv[])
{
    std::mutex m;
    std::lock_guard<std::mutex> l(m);
    return 0;
}
