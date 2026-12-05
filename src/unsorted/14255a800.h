#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255a800_1 s_1400095e0_32
#define s_14255a800_33 s_140001550_33

struct s_14255a800_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255a800_32) == 200, "");

struct s_1400095e0_32;

int32_t sub_14255a800(uint32_t a1, struct s_14255a800_1 *a2);

#ifdef __cplusplus
}
#endif
