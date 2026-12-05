#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc6970_33 s_1400016d0_33
#define s_141cc72e0_1 s_1400016d0_33
#define s_141cc6970_0 s_14034fa30_0
#define s_141cc6970_32 s_141316ce0_2
#define s_141cc6970_34 s_140001440_34
#define s_141cc6970_35 s_1416b48a0_33
#define s_141cc72e0_0 s_141cc6970_36
#define s_141cc6970_37 s_140001440_34
#define s_141cc72e0_32 s_140001550_32
#define s_141cc72e0_33 s_14181d390_32
#define s_141cc72e0_34 s_140050480_35
#define s_141cc72e0_36 s_140e9efc0_34
#define s_141cc72e0_37 s_140003a10_33
#define s_141cc72e0_38 s_140003fc0_33
#define s_141cc72e0_39 s_140003a10_33

struct s_141cc6970_36 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[62];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[94];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[8];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[40];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[36];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc6970_36) == 350, "");
struct s_141cc72e0_35 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc72e0_35) == 4280, "");

struct s_14034fa30_0;
struct s_141cc6970_36;
struct s_1400016d0_33;

void sub_141cc6970(struct s_141cc6970_0 *a1);
int32_t sub_141cc72e0(struct s_141cc72e0_0 *a1, struct s_141cc72e0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
