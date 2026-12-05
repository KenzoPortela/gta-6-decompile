#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143401c30_0 s_143401c10_0

struct s_143401c10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[16];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint16_t f0xcc_16;
    uint8_t f0xce_8;
    uint8_t f0xcf_8;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401c10_0) == 209, "");
struct s_143401c30_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401c30_1) == 76, "");

struct s_143401c10_0;
struct s_143401c10_0;
struct s_143401c30_1;

void sub_143401c10(struct s_143401c10_0 *a1, struct s_143401c30_1 *a2);
struct s_143401c30_0 *sub_143401c30(struct s_143401c30_0 *a1, struct s_143401c30_1 *a2);

#ifdef __cplusplus
}
#endif
