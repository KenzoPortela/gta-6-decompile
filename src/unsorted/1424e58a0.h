#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424e58a0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e58a0_0) == 224, "");

struct s_1424e58a0_0;

void sub_1424e58a0(struct s_1424e58a0_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
