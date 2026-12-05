#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d5ca90_32 s_1400016d0_33
#define s_142d5ca90_33 s_140001440_33
#define s_142d5ca90_34 s_140001440_34

struct s_142d5ca90_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5ca90_0) == 24, "");
struct s_142d5ca90_35 {
    uint8_t _pad_0x0[44192];
    uint32_t f0xaca0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5ca90_35) == 44196, "");

struct s_142d5ca90_0;

int8_t sub_142d5ca90(struct s_142d5ca90_0 *a1);

#ifdef __cplusplus
}
#endif
