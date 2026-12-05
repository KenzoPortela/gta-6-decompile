#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f67f30_34 s_14024c460_32

struct s_141f67f30_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f67f30_2) == 32, "");
struct s_141f67f30_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f67f30_3) == 40, "");
struct s_141f67f30_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f67f30_32) == 24, "");
struct s_141f67f30_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f67f30_33) == 32, "");

struct s_141f67f30_2;
struct s_141f67f30_3;

void *sub_141f67f30(void *a1, uint32_t a2, struct s_141f67f30_2 *a3, struct s_141f67f30_3 *a4);

#ifdef __cplusplus
}
#endif
