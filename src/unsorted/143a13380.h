#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a13380_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a13380_0) == 136, "");
struct s_143a13380_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[148];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a13380_32) == 273, "");

struct s_143a13380_0;

uint64_t sub_143a13380(struct s_143a13380_0 *a1, void *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
