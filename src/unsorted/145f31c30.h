#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f31c30_32 s_140001550_32
#define s_145f31c30_33 s_140003a10_33
#define s_145f31c30_34 s_140003fc0_33

struct s_145f31c30_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31c30_0) == 204, "");

struct s_145f31c30_0;

struct s_145f31c30_0 *sub_145f31c30(struct s_145f31c30_0 *a1);

#ifdef __cplusplus
}
#endif
