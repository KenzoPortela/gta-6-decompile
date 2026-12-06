#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fefbd0_0 s_140003340_34

struct s_144fefb40_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fefb40_0) == 28, "");

struct s_144fefb40_0;
struct s_140003340_34;

uint64_t sub_144fefb40(struct s_144fefb40_0 *a1, uint128_t a2, uint64_t a3);
int32_t sub_144fefbd0(struct s_144fefbd0_0 *a1);

#ifdef __cplusplus
}
#endif
