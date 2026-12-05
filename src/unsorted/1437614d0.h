#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437614e0_33 s_14000cce0_41

struct s_1437614e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437614e0_0) == 16, "");
struct s_1437614e0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437614e0_32) == 80, "");

struct s_1437614e0_0;

void sub_1437614d0(uint64_t a1, struct s_1437614e0_0 *a2);
void sub_1437614e0(struct s_1437614e0_0 *a1);

#ifdef __cplusplus
}
#endif
