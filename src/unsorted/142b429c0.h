#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b42a00_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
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
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42a00_1) == 172, "");
struct s_142b42a90_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[66];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42a90_0) == 172, "");

struct s_142b42a00_1;
struct s_142b42a90_0;

extern const v256_t g_146165a20;
extern const v256_t g_146165a40;

struct s_142b42a90_0 *sub_142b429c0(void);
void sub_142b429f0(uint64_t a1, struct s_142b42a90_0 *a2);
void sub_142b42a00(uint64_t a1, struct s_142b42a00_1 *a2);
struct s_142b42a90_0 *sub_142b42a90(struct s_142b42a90_0 *a1);

#ifdef __cplusplus
}
#endif
