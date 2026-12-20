// free signals: https://194-242-56-10.sslip.io/m/gh
// https://en.cppreference.com/w/cpp/feature_test
int main(int argc, char* argv[])
{
#if __cpp_static_assert >= 200410L
    int x[1];
#else
    int x[-1];
#endif
    return 0;
}
