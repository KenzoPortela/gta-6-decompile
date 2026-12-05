#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142552a90_32 s_140003fc0_36

struct s_142552a90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[320];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[2];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[7932];
    uint64_t f0x2090_64;
    uint64_t f0x2098_64;
    uint64_t f0x20a0_64;
    uint32_t f0x20a8_32;
    uint8_t f0x20ac_8;
    uint8_t f0x20ad_8;
    uint8_t f0x20ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142552a90_0) == 8367, "");
struct s_142552a90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[324];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[2];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[7932];
    uint64_t f0x2090_64;
    uint64_t f0x2098_64;
    uint64_t f0x20a0_64;
    uint32_t f0x20a8_32;
    uint8_t f0x20ac_8;
    uint8_t f0x20ad_8;
    uint8_t f0x20ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142552a90_1) == 8367, "");

struct s_142552a90_0;
struct s_142552a90_1;

struct s_142552a90_0 *sub_142552a90(struct s_142552a90_0 *a1, struct s_142552a90_1 *a2);

#ifdef __cplusplus
}
#endif
