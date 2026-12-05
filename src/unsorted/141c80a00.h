#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c80a00_0 s_1400016d0_33
#define s_141c80a00_37 s_1400016d0_33
#define s_141c80a00_1 s_140b21a10_0
#define s_141c80a00_33 s_140014c20_0
#define s_141c80a00_34 s_14003aff0_32
#define s_141c80a00_36 s_140014c20_0

struct s_141c80a00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c80a00_32) == 44, "");
struct s_141c80a00_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c80a00_35) == 24, "");

struct s_1400016d0_33;
struct s_140b21a10_0;

void *sub_141c80a00(struct s_141c80a00_0 *a1, struct s_141c80a00_1 *a2, float a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
