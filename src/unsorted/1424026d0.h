#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424026d0_32 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[11];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424026d0_32) == 84, "");
struct s_1424026d0_33 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424026d0_33) == 84, "");

uint64_t sub_1424026d0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
