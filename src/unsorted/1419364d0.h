#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419364d0_33 s_1400f9670_36
#define s_1419364d0_34 s_1400095a0_32
#define s_1419364d0_37 s_1406894d0_44
#define s_1419364d0_39 s_140014c20_0
#define s_1419364d0_40 s_1419364d0_38
#define s_1419364d0_41 s_140088aa0_34
#define s_1419364d0_42 s_14001bfc0_32
#define s_1419364d0_43 s_1400f3720_54

struct s_1419364d0_1 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[68];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419364d0_1) == 408, "");
struct s_1419364d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419364d0_32) == 24, "");
struct s_1419364d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419364d0_35) == 16, "");
struct s_1419364d0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419364d0_36) == 40, "");
struct s_1419364d0_38 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419364d0_38) == 125, "");

struct class_146696f80;
struct s_1419364d0_1;

void sub_1419364d0(struct class_146696f80 *a1, struct s_1419364d0_1 *a2);

#ifdef __cplusplus
}
#endif
