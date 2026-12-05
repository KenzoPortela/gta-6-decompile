#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a769f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a769f0_32) == 24, "");
struct s_142a769f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a769f0_33) == 162, "");

uint64_t sub_142a769f0(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
