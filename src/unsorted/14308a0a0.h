#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426fb0d0_2 s_1400016d0_33

struct s_14308a0a0_0 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308a0a0_0) == 1640, "");
struct s_14308a0a0_3 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[244];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[8];
    uint16_t f0x10c_16;
    uint8_t _pad_0x10e[2];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308a0a0_3) == 280, "");
#define s_14308a0a0_32 class_146628a10

struct s_1400016d0_33;
struct s_14308a0a0_0;
struct s_14308a0a0_3;

uint64_t sub_14308a0a0(struct s_14308a0a0_0 *a1, void *a2, struct s_1426fb0d0_2 *a3, struct s_14308a0a0_3 *a4);

#ifdef __cplusplus
}
#endif
