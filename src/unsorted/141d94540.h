#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d94540_1 s_1400df830_33

struct s_141d94540_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[216];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[64];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d94540_0) == 472, "");

struct s_141d94540_0;
struct s_1400df830_33;

int8_t sub_141d94540(struct s_141d94540_0 *a1, struct s_141d94540_1 *a2);

#ifdef __cplusplus
}
#endif
