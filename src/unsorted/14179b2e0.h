#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302dc0_1 s_1400016d0_33

struct s_14179b2e0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[85];
    uint64_t f0x9d_64;
    uint8_t _pad_0xa5[27];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179b2e0_2) == 228, "");
#define s_14179b2e0_0 class_1461f5dd0

#define s_14179b2e0_0 class_1461f5dd0
struct class_1461f5dd0;
struct s_14179b2e0_2;
struct s_1400016d0_33;

void sub_14179b2e0(struct s_14179b2e0_0 *a1, struct s_145302dc0_1 *a2, struct s_14179b2e0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
