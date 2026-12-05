#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a52d40_34 s_1401f7500_110
#define s_144a52d40_35 s_1401f7500_110
#define s_144a52d40_37 s_1400189b0_35
#define s_144a52d40_39 s_141435150_0

struct s_144a52d40_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[548];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a52d40_32) == 600, "");
struct s_144a52d40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a52d40_33) == 48, "");
struct s_144a52d40_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a52d40_36) == 32, "");
struct s_144a52d40_40 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a52d40_40) == 608, "");
#define s_144a52d40_0 class_1466cbc60
#define s_144a52d40_38 class_1466cbc60

struct class_1466cbc60;

void sub_144a52d40(struct class_1466cbc60 *a1);

#ifdef __cplusplus
}
#endif
