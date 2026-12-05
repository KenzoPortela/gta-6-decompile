#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338c680_32 s_14000b5b0_33

struct s_14338c680_0 {
    uint8_t _pad_0x0[147940];
    uint32_t f0x241e4_32;
    uint8_t _pad_0x241e8[16388];
    uint32_t f0x281ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338c680_0) == 164336, "");
struct s_14338c680_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338c680_33) == 96, "");

struct s_14338c680_0;

uint64_t sub_14338c680(struct s_14338c680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
