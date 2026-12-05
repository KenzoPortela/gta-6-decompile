#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db0f90_34 s_141db0f90_33
#define s_141db0f90_35 s_141db0f90_33
#define s_141db0f90_38 s_140014c60_34
#define s_141db0f90_39 s_140014c60_34
#define s_141db0f90_41 s_140014c60_34

struct s_141db0f90_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db0f90_32) == 200, "");
struct s_141db0f90_33 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[20];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[388];
    uint32_t f0x234_32;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db0f90_33) == 576, "");
struct s_141db0f90_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db0f90_36) == 48, "");
struct s_141db0f90_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db0f90_37) == 48, "");
struct s_141db0f90_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db0f90_40) == 48, "");

void sub_141db0f90(void);

#ifdef __cplusplus
}
#endif
