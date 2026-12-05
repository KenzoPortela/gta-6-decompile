#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c0a80_32 s_1400262f0_0
#define s_1413c0a80_34 s_140057970_32

struct s_1413c0a80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0a80_0) == 18, "");
struct s_1413c0a80_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[14];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0a80_33) == 186, "");

struct s_1413c0a80_0;

void *sub_1413c0a80(struct s_1413c0a80_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
