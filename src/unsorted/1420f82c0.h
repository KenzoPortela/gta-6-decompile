#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f82c0_34 s_1400b2010_0
#define s_1420f82c0_32 s_14018e5b0_0
#define s_1420f82c0_35 s_1401a30f0_1
#define s_1420f82c0_33 s_140212c70_34

struct s_1420f82c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2592];
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[60];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f82c0_0) == 2680, "");

struct s_1420f82c0_0;

void sub_1420f82c0(struct s_1420f82c0_0 *a1);

#ifdef __cplusplus
}
#endif
