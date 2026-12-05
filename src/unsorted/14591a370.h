#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14591a370_1 s_1400016d0_33
#define s_14591a370_32 s_14023e6f0_38
#define s_14591a370_34 s_140050480_35

struct s_14591a370_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591a370_33) == 26, "");

struct class_1463a0480;
struct s_1400016d0_33;

void sub_14591a370(struct class_1463a0480 *a1, struct s_14591a370_1 *a2);

#ifdef __cplusplus
}
#endif
