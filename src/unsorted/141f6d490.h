#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6d490_32 s_140001550_32
#define s_141f6d490_34 s_1401025a0_16
#define s_141f6d490_36 s_140003a10_33
#define s_141f6d490_37 s_1400313f0_36
#define s_141f6d490_38 s_1401025a0_16

struct s_141f6d490_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6d490_33) == 28, "");
struct s_141f6d490_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6d490_35) == 16, "");

void sub_141f6d490(uint32_t a1);

#ifdef __cplusplus
}
#endif
