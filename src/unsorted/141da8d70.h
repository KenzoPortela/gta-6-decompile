#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da8d70_35 s_14061c510_32
#define s_141da8d70_36 s_14061c510_35
#define s_141da8d70_0 s_140001440_32
#define s_141da8d70_34 s_140003340_36
#define s_141da8d70_38 s_1401fc5c0_126
#define s_141da8d70_39 s_140006c10_32
#define s_141da8d70_40 s_1400065c0_32
#define s_141da8d70_41 s_1400065c0_32
#define s_141da8d70_42 s_140001440_32

struct s_141da8d70_32 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[328];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    uint8_t _pad_0x2a4[13];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da8d70_32) == 690, "");
struct s_141da8d70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da8d70_33) == 20, "");
struct s_141da8d70_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[118];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da8d70_37) == 127, "");

struct s_140001440_32;

float sub_141da8d70(struct s_141da8d70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
