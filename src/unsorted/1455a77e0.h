#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a77e0_0 s_14383a250_0
#define s_1455a77e0_32 s_140001440_32

struct s_1455a77e0_1 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint8_t _pad_0x428[108];
    union { uint32_t f0x494_32; float f0x494_f32; };
    union { uint32_t f0x498_32; float f0x498_f32; };
    union { uint32_t f0x49c_32; float f0x49c_f32; };
    union { uint32_t f0x4a0_32; float f0x4a0_f32; };
    union { uint32_t f0x4a4_32; float f0x4a4_f32; };
    union { uint32_t f0x4a8_32; float f0x4a8_f32; };
    union { uint32_t f0x4ac_32; float f0x4ac_f32; };
    union { uint32_t f0x4b0_32; float f0x4b0_f32; };
    uint32_t f0x4b4_32;
    uint32_t f0x4b8_32;
    union { uint32_t f0x4bc_32; float f0x4bc_f32; };
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
    union { uint32_t f0x4d8_32; float f0x4d8_f32; };
    uint8_t _pad_0x4dc[4];
    union { uint32_t f0x4e0_32; float f0x4e0_f32; };
    uint8_t _pad_0x4e4[4];
    uint8_t f0x4e8_8;
    uint8_t f0x4e9_8;
    uint8_t f0x4ea_8;
    uint8_t f0x4eb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a77e0_1) == 1260, "");
struct s_1455a77e0_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[38];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2220];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a77e0_33) == 2288, "");

struct s_14383a250_0;
struct s_1455a77e0_1;

uint64_t sub_1455a77e0(struct s_1455a77e0_0 *a1, struct s_1455a77e0_1 *a2);

#ifdef __cplusplus
}
#endif
