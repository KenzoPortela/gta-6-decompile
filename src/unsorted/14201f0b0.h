#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201f0b0_33 s_1400019e0_34
#define s_14201f0b0_34 s_140001440_32

struct s_14201f0b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[168];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[172];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201f0b0_0) == 380, "");
struct s_14201f0b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201f0b0_32) == 28, "");

struct class_1462e6510;
struct s_14201f0b0_0;

void sub_14201f0b0(struct s_14201f0b0_0 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
