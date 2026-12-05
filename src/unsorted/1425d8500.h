#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d8500_32 s_140001550_32
#define s_1425d8500_33 s_141f6d490_35
#define s_1425d8500_34 s_140003a10_33
#define s_1425d8500_35 s_1400313f0_36

struct s_1425d8500_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d8500_0) == 56, "");

struct s_1425d8500_0;

void sub_1425d8500(struct s_1425d8500_0 *a1);

#ifdef __cplusplus
}
#endif
