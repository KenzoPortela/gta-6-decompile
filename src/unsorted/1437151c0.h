#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437151c0_32 s_1400016d0_33
#define s_1437151c0_33 s_1400cacd0_33
#define s_1437151c0_35 s_1400d0d50_35

struct s_1437151c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[220];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[4];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437151c0_34) == 256, "");

struct class_1464fa550;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
