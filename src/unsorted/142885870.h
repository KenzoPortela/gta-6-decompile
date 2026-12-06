#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428858b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[164];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[84];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[2];
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428858b0_1) == 292, "");
struct s_142885980_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[48];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[7];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142885980_0) == 292, "");

struct s_1428858b0_1;
struct s_142885980_0;

struct s_142885980_0 *sub_142885870(void);
void sub_1428858a0(uint64_t a1, struct s_142885980_0 *a2);
void sub_1428858b0(uint64_t a1, struct s_1428858b0_1 *a2);
struct s_142885980_0 *sub_142885980(struct s_142885980_0 *a1);

#ifdef __cplusplus
}
#endif
