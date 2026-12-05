#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142074140_0 s_1400016d0_33
#define s_142074140_1 s_14178d8a0_32

struct s_142074140_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074140_32) == 8528, "");
struct s_142074140_33 {
    uint8_t _pad_0x0[198080];
    uint8_t f0x305c0_8;
    uint8_t _pad_0x305c1[35];
    union { uint32_t f0x305e4_32; float f0x305e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074140_33) == 198120, "");

struct s_1400016d0_33;
struct s_14178d8a0_32;

float sub_142074140(struct s_142074140_0 *a1, struct s_142074140_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
