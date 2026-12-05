#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5b2d0_32 s_141908050_32
#define s_141d5b2d0_2 s_14188fd20_2

struct s_141d5b2d0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5b2d0_0) == 72, "");

struct s_141d5b2d0_0;
struct s_14188fd20_2;

int8_t sub_141d5b2d0(struct s_141d5b2d0_0 *a1, uint8_t a2, struct s_141d5b2d0_2 *a3);

#ifdef __cplusplus
}
#endif
