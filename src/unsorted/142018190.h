#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142018190_0 s_1400016d0_33
#define s_142018190_35 s_140070be0_32
#define s_142018190_36 s_140070be0_33
#define s_142018190_34 s_14001b020_1
#define s_142018190_37 s_1400019e0_34

struct s_142018190_33 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018190_33) == 204, "");
#define s_142018190_32 class_1463e5de0

struct s_1400016d0_33;

void sub_142018190(struct s_142018190_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
