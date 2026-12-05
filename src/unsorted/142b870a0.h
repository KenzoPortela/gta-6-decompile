#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b870a0_0 s_1400016d0_33
#define s_142b870a0_32 s_140003fc0_0
#define s_142b870a0_33 s_140003fc0_0
#define s_142b870a0_35 s_1400065c0_32
#define s_142b870a0_36 s_1406f1470_41

struct s_142b870a0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b870a0_34) == 24, "");

struct s_1400016d0_33;

void sub_142b870a0(struct s_142b870a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
