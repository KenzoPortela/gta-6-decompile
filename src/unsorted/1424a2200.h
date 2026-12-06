#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a2250_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a2250_0) == 100, "");

struct s_140ce9100_0;
struct s_1424a2250_0;

struct s_1424a2250_0 *sub_1424a2200(void);
void sub_1424a2230(uint64_t a1, struct s_1424a2250_0 *a2);
void sub_1424a2240(uint64_t a1, struct s_140ce9100_0 *a2);
struct s_1424a2250_0 *sub_1424a2250(struct s_1424a2250_0 *a1);

#ifdef __cplusplus
}
#endif
