#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0d280_32 s_1400016d0_33
#define s_144c0d280_34 s_142a94770_33
#define s_144c0d280_35 s_140450a80_32
#define s_144c0d280_36 s_140001440_34

struct s_144c0d280_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0d280_1) == 24, "");
struct s_144c0d280_33 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[221];
    uint8_t f0x2ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0d280_33) == 686, "");

struct s_144c0d280_1;

int32_t sub_144c0d280(void *a1, struct s_144c0d280_1 *a2);

#ifdef __cplusplus
}
#endif
