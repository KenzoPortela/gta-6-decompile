#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437eb940_0 s_14074bad0_0

struct s_1437eb940_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[156];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[47];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437eb940_32) == 232, "");

struct s_14074bad0_0;

extern uint8_t g_148fe3fc8[];

void sub_1437eb940(struct s_1437eb940_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
