#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142365c00_1 s_14000bb80_33
#define s_142365c00_33 s_140073760_0
#define s_142365c00_34 s_140007b80_0

struct s_142365c00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142365c00_0) == 40, "");
struct s_142365c00_32 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142365c00_32) == 128, "");

struct s_142365c00_0;
struct s_14000bb80_33;

int8_t sub_142365c00(struct s_142365c00_0 *a1, struct s_142365c00_1 *a2);

#ifdef __cplusplus
}
#endif
