#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b56db0_0 s_1401467f0_0
#define s_141d71400_1 s_140005030_32

struct s_145b56db0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b56db0_16) == 12, "");
struct s_145b56db0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b56db0_32) == 81, "");
struct s_145b56db0_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b56db0_33) == 81, "");

struct s_140005030_32;
struct s_1401467f0_0;
struct s_145b56db0_16;

struct s_145b56db0_16 *sub_145b56db0(struct s_145b56db0_0 *a1, uint128_t a2, uint128_t a3, struct s_141d71400_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
