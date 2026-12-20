// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#include <exception>
struct S {
    S() {}
    virtual ~S() {
        bool b = std::uncaught_exception();
    }
};
int main(int argc, char* argv[])
{
    S s;
    return 0;
}
