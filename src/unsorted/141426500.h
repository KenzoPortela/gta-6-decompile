#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141426500_2 s_1401a8fa0_46

struct s_141426670_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426670_0) == 76, "");
struct s_141426670_1 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426670_1) == 104, "");
#define s_141426500_32 class_146628a10
#define s_141426500_33 class_146628a10

struct class_14659d460;
struct s_1401a8fa0_46;
struct s_141426670_0;
struct s_141426670_1;

int8_t sub_141426670(struct s_141426670_0 *a1, struct s_141426670_1 *a2);

#ifdef __cplusplus
}
#endif
