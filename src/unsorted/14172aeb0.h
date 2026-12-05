#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172aeb0_32 s_1406f96b0_32
#define s_14172aeb0_35 s_1400095a0_32

struct s_14172aeb0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172aeb0_33) == 152, "");
struct s_14172aeb0_34 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint16_t f0x334_16;
    uint8_t _pad_0x336[10];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172aeb0_34) == 836, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;

void sub_14172aeb0(void *a1, struct s_144efb860_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
