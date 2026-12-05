#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aabd90_0 s_140007b80_0
#define s_144aabd90_34 s_14004af20_33
#define s_144aabd90_35 s_14000b830_32

struct s_144aabd90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aabd90_32) == 160, "");
struct s_144aabd90_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aabd90_33) == 144, "");

struct s_140007b80_0;

void sub_144aabd90(struct s_144aabd90_0 *a1);

#ifdef __cplusplus
}
#endif
