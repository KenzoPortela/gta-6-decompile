#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b39390_32 s_140001550_32
#define s_141b39390_33 s_140003a10_33
#define s_141b39390_34 s_140003fc0_33
#define s_141b39390_35 s_140003a10_33

struct s_141b39390_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b39390_0) == 64, "");

struct s_141b39390_0;

void sub_141b39380(uint64_t a1, struct s_141b39390_0 *a2);
struct s_141b39390_0 *sub_141b39390(struct s_141b39390_0 *a1);

#ifdef __cplusplus
}
#endif
