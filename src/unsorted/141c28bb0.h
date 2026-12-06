#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c28bb0_32 s_1400016d0_33
#define s_141c28cf0_1 s_1400016d0_33
#define s_141c28bb0_33 s_140de5500_33
#define s_141c28cf0_33 s_14104e830_33

struct s_141c28cf0_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[202];
    uint16_t f0x2b10_16;
    uint8_t f0x2b12_8;
    uint8_t _pad_0x2b13[5];
    uint16_t f0x2b18_16;
    uint8_t f0x2b1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c28cf0_32) == 11035, "");
#define s_141c28bb0_0 class_1463ca1c0

struct class_146663950;
struct s_1400016d0_33;

void sub_141c28bb0(struct class_146663950 *a1);
void sub_141c28cf0(uint32_t a1, struct s_141c28cf0_1 *a2);

#ifdef __cplusplus
}
#endif
