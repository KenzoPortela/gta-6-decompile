#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14238f2d0_32 s_1400095e0_32
#define s_14238f2d0_34 s_1400095e0_32
#define s_14231e040_0 s_140866910_0

struct s_14238f2d0_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238f2d0_33) == 192, "");

struct s_140866910_0;

uint64_t sub_14238f2d0(struct s_14231e040_0 *a1);

#ifdef __cplusplus
}
#endif
