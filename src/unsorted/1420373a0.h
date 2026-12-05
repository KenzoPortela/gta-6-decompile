#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420373a0_32 s_1400016d0_33
#define s_1420373a0_33 s_140829800_37
#define s_1420373a0_34 s_140003fc0_36
#define s_1420373a0_35 s_1408b7e10_32

struct s_1420373a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[34];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420373a0_0) == 115, "");

struct s_1420373a0_0;

void sub_1420373a0(struct s_1420373a0_0 *a1);

#ifdef __cplusplus
}
#endif
