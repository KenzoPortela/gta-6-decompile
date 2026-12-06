#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f7bc0_32 s_140001140_32
#define s_1453f7bc0_33 s_140001140_32

struct s_1453f7bc0_0 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint32_t f0x4d4_32;
    uint8_t _pad_0x4d8[8];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[552];
    uint64_t f0x710_64;
    uint64_t f0x718_64;
    uint8_t f0x720_8;
    uint8_t _pad_0x721[631];
    uint32_t f0x998_32;
    uint32_t f0x99c_32;
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f7bc0_0) == 2472, "");

struct s_1453f7bc0_0;

void sub_1453f7bc0(struct s_1453f7bc0_0 *a1);

#ifdef __cplusplus
}
#endif
