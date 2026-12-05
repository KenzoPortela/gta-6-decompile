#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a71a80_34 s_14002eb40_36

struct s_142a71a80_32 {
    uint8_t _pad_0x0[107400];
    uint64_t f0x1a388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a71a80_32) == 107408, "");
struct s_142a71a80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a71a80_33) == 16, "");

uint64_t sub_142a71a80(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
