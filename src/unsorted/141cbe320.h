#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbe320_32 s_1400019e0_34

struct s_141cbe320_0 {
    uint8_t _pad_0x0[28160];
    uint32_t f0x6e00_32;
    uint32_t f0x6e04_32;
    uint64_t f0x6e08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbe320_0) == 28176, "");

struct s_141cbe320_0;

uint64_t sub_141cbe320(struct s_141cbe320_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
