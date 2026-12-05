#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446164c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446164c0_0) == 112, "");
struct s_144616570_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144616570_0) == 52, "");

struct s_1446164c0_0;
struct s_144616570_0;

void sub_1446164c0(struct s_1446164c0_0 *a1);
void sub_144616570(struct s_144616570_0 *a1);

#ifdef __cplusplus
}
#endif
