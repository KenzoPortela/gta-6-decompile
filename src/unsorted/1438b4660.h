#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438b4660_32 s_1400016d0_33
#define s_1438b4660_35 s_140330cb0_35

struct s_1438b4660_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b4660_34) == 144, "");
struct s_1438b4660_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b4660_36) == 33, "");
#define s_1438b4660_33 class_1463e5de0
#define s_1438b4660_0 class_146519000

struct class_146519000;

int8_t sub_1438b4660(struct class_146519000 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
