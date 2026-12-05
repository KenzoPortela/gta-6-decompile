#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbbb10_1 s_1400016d0_33
#define s_141dbbb10_0 s_14128f0b0_0
#define s_141dbbb10_2 s_14128f0b0_3
#define s_141dbbb10_32 s_140115030_32
#define s_141dbbb10_34 s_140057c80_38

struct s_141dbbb10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbbb10_33) == 24, "");

struct s_14128f0b0_0;
struct s_1400016d0_33;
struct s_14128f0b0_3;

void sub_141dbbb10(struct s_141dbbb10_0 *a1, struct s_141dbbb10_1 *a2, struct s_141dbbb10_2 *a3);

#ifdef __cplusplus
}
#endif
