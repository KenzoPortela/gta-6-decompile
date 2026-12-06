#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256cec0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256cec0_0) == 176, "");
struct s_14256cf80_0 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256cf80_0) == 156, "");

struct s_14256cec0_0;
struct s_14256cf80_0;

struct s_14256cf80_0 *sub_14256ce70(void);
void sub_14256cea0(uint64_t a1, struct s_14256cf80_0 *a2);
void sub_14256ceb0(uint64_t a1, struct s_14256cec0_0 *a2);
void sub_14256cec0(struct s_14256cec0_0 *a1);
struct s_14256cf80_0 *sub_14256cf80(struct s_14256cf80_0 *a1);

#ifdef __cplusplus
}
#endif
