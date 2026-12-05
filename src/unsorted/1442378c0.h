#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442378c0_33 s_1400016d0_33
#define s_1442378c0_34 s_140057960_0

struct s_1442378c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[40];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[316];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442378c0_32) == 488, "");
#define s_1442378c0_0 class_1465be1f0

struct class_1465be1f0;

void sub_1442378c0(struct class_1465be1f0 *a1);

#ifdef __cplusplus
}
#endif
