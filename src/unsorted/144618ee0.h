#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144618f30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[17];
    uint32_t f0x23_32;
    uint8_t _pad_0x27[17];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[31];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144618f30_0) == 112, "");

struct s_1446164c0_0;
struct s_144618f30_0;

struct s_144618f30_0 *sub_144618ee0(void);
void sub_144618f10(uint64_t a1, struct s_144618f30_0 *a2);
void sub_144618f20(uint64_t a1, struct s_1446164c0_0 *a2);
struct s_144618f30_0 *sub_144618f30(struct s_144618f30_0 *a1);

#ifdef __cplusplus
}
#endif
