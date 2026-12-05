#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142de45d0_33 s_140117ee0_0
#define s_142de45d0_34 s_140001440_32
#define s_142de45d0_36 s_140d6a900_0

struct s_142de45d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[44];
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de45d0_0) == 246, "");
struct s_142de45d0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de45d0_32) == 88, "");
struct s_142de45d0_35 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de45d0_35) == 1624, "");

struct s_142de45d0_0;

int8_t sub_142de45d0(struct s_142de45d0_0 *a1);

#ifdef __cplusplus
}
#endif
