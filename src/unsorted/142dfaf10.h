#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dfaf10_32 s_140ae4040_0
#define s_142dfaf10_34 s_14003d350_38
#define s_142dfaf10_35 s_1400019e0_34

struct s_142dfaf10_33 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[71];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[19];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[56];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dfaf10_33) == 345, "");
#define s_142dfaf10_0 class_14637e0e0

#define s_142dfaf10_0 class_14637e0e0
struct class_14637e0e0;

void sub_142dfaf10(struct s_142dfaf10_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
