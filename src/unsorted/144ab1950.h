#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab1950_36 s_14061c510_32
#define s_144ab1950_0 s_140007b80_0
#define s_144ab1950_33 s_14002e3c0_35
#define s_144ab1950_34 s_1429b5320_1

struct s_144ab1950_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab1950_32) == 160, "");
struct s_144ab1950_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab1950_35) == 20, "");

struct s_140007b80_0;

int32_t sub_144ab1950(struct s_144ab1950_0 *a1);

#ifdef __cplusplus
}
#endif
