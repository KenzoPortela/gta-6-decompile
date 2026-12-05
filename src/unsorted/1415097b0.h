#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141509810_1 s_1415097b0_1

struct s_1415097b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415097b0_1) == 144, "");
struct s_141509810_0 {
    uint8_t _pad_0x0[150200];
    uint32_t f0x24ab8_32;
    uint32_t f0x24abc_32;
    uint32_t f0x24ac0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509810_0) == 150212, "");

struct s_1415097b0_1;
struct s_141509810_0;
struct s_1415097b0_1;

void sub_1415097b0(struct s_141509810_0 *a1, struct s_1415097b0_1 *a2);
void sub_141509810(struct s_141509810_0 *a1, struct s_141509810_1 *a2);

#ifdef __cplusplus
}
#endif
