#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142061120_33 s_140001440_32
#define s_142061120_35 s_1406f9690_0

struct s_142061120_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142061120_32) == 72, "");
struct s_142061120_34 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142061120_34) == 290, "");
#define s_142061120_0 class_1462e6510

#define s_142061120_0 class_1462e6510
struct class_1462e6510;

int8_t sub_142061120(struct s_142061120_0 *a1);

#ifdef __cplusplus
}
#endif
