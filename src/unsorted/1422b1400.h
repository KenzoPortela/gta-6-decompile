#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b1400_2 s_140014c20_0
#define s_1422b1400_33 s_140007b80_0

struct s_1422b1400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b1400_32) == 48, "");
struct s_1422b1400_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b1400_34) == 24, "");

struct s_140014c20_0;

void sub_1422b1400(void *a1, uint32_t a2, struct s_1422b1400_2 *a3);

#ifdef __cplusplus
}
#endif
