// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#if defined (__x86_64__)
#include "yescrypt-simd.c"
#else
#include "yescrypt-opt.c"
#endif
