#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffa1f0_0 s_1400919e0_0
#define s_141ffa1f0_33 s_14004cbf0_32

struct s_141ffa1f0_16 {
    uint8_t _pad_0x0[552];
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa1f0_16) == 556, "");
struct s_141ffa1f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa1f0_32) == 160, "");
struct s_141ffa1f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa1f0_34) == 49, "");

struct s_1400919e0_0;
struct s_141ffa1f0_16;

struct s_141ffa1f0_16 *sub_141ffa1f0(struct s_141ffa1f0_0 *a1);

#ifdef __cplusplus
}
#endif
