#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e9d40_32 s_1402bd670_32

struct s_1445e9d40_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9d40_0) == 144, "");

struct s_1445e9d40_0;

void sub_1445e9d40(struct s_1445e9d40_0 *a1);

#ifdef __cplusplus
}
#endif
