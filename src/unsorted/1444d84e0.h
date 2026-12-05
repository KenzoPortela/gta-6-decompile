#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d84e0_1 s_140007b80_0
#define s_1444d84e0_32 s_140001440_32
#define s_1444d84e0_33 s_14025d7f0_35

struct s_1444d84e0_34 {
    uint8_t _pad_0x0[656];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[95];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[44];
    uint16_t f0x320_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d84e0_34) == 802, "");

struct s_140007b80_0;

void sub_1444d84e0(void *a1, struct s_1444d84e0_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
