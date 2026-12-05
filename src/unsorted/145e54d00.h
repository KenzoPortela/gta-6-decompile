#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e54d00_1 s_1400016d0_33
#define s_145e54d00_2 s_14128f0b0_3
#define s_145e54d00_32 s_1400019e0_34

struct s_145e54d00_0 {
    uint8_t _pad_0x0[12640];
    uint32_t f0x3160_32;
    uint32_t f0x3164_32;
    uint64_t f0x3168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e54d00_0) == 12656, "");

struct class_146627820;
struct s_1400016d0_33;
struct s_14128f0b0_3;

void sub_145e54d00(struct class_146627820 *a1, struct s_145e54d00_1 *a2, struct s_145e54d00_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
