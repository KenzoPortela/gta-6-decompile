#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558d8f0_33 s_1451da160_1

struct s_14558d8f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558d8f0_0) == 168, "");
struct s_14558d8f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[202];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[781];
    uint8_t f0x408_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558d8f0_32) == 1033, "");

struct s_14558d8f0_0;

uint64_t sub_14558d8f0(struct s_14558d8f0_0 *a1);

#ifdef __cplusplus
}
#endif
