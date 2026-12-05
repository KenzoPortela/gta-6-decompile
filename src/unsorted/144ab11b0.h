#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab11b0_34 s_1400b1780_35
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144ab11b0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab11b0_32) == 416, "");
struct s_144ab11b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab11b0_33) == 24, "");

struct s_14007c4d0_32;

int32_t sub_144ab11b0(uint32_t a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
