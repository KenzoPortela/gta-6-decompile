#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213ccd0_0 s_140007b80_0
#define s_14213ccd0_32 s_1401af390_1
#define s_14213ccd0_34 s_1400ca9a0_35
#define s_14213ccd0_35 s_14003aff0_32
#define s_14213ccd0_36 s_1400ca9a0_35

struct s_14213ccd0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213ccd0_33) == 16, "");

struct s_140007b80_0;

int32_t sub_14213ccd0(struct s_14213ccd0_0 *a1, void *a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
