#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ccb710_34 s_1406bbfe0_0
#define s_142ccb710_33 s_140001440_34

struct s_142ccb710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ccb710_0) == 24, "");
struct s_142ccb710_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1264];
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[1084];
    uint32_t f0x948_32;
    uint8_t _pad_0x94c[134];
    uint8_t f0x9d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ccb710_32) == 2515, "");

struct s_142ccb710_0;

void sub_142ccb710(struct s_142ccb710_0 *a1);

#ifdef __cplusplus
}
#endif
