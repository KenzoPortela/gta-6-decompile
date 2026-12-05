#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee9ea0_34 s_1400016d0_33
#define s_144ee9ea0_0 s_144ee9d60_0
#define s_144ee9ea0_33 s_140081150_36

struct s_144ee9ea0_35 {
    uint8_t _pad_0x0[3184];
    uint8_t f0xc70_8;
    uint8_t _pad_0xc71[71];
    uint64_t f0xcb8_64;
    uint32_t f0xcc0_32;
    uint8_t _pad_0xcc4[4];
    uint32_t f0xcc8_32;
    uint8_t _pad_0xccc[404];
    union { uint32_t f0xe60_32; float f0xe60_f32; };
    union { uint32_t f0xe64_32; float f0xe64_f32; };
    union { uint32_t f0xe68_32; float f0xe68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee9ea0_35) == 3692, "");
#define s_144ee9ea0_32 class_146208640

struct s_144ee9d60_0;

void sub_144ee9ea0(struct s_144ee9ea0_0 *a1);

#ifdef __cplusplus
}
#endif
