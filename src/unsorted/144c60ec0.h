#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c60ec0_38 s_140188290_32
#define s_144c60ec0_1 s_144c60670_1
#define s_144c60ec0_32 s_140001440_32
#define s_144c60ec0_33 s_144b30c00_1
#define s_144c60ec0_35 s_140014250_35
#define s_144c60ec0_37 s_140434eb0_33

struct s_144c60ec0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60ec0_34) == 160, "");
struct s_144c60ec0_36 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[480];
    uint32_t f0x240_32;
    uint8_t f0x244_8;
    uint8_t f0x245_8;
    uint8_t f0x246_8;
    uint8_t f0x247_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60ec0_36) == 584, "");

struct class_1467068d0;
struct s_144c60670_1;


#ifdef __cplusplus
}
#endif
