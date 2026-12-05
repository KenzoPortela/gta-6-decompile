#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c1490_33 s_1432e3ba0_32
#define s_1455c1490_35 s_1432e3ba0_32

struct s_1455c1490_0 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1490_0) == 180, "");
struct s_1455c1490_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1490_1) == 80, "");
struct s_1455c1490_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1490_32) == 24, "");
struct s_1455c1490_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1490_34) == 24, "");

struct s_1455c1490_0;
struct s_1455c1490_1;

uint128_t sub_1455c1490(struct s_1455c1490_0 *a1, struct s_1455c1490_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
