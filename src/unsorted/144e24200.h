#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e24200_32 s_141ffa1f0_16
#define s_144e24200_33 s_1402e5390_44

struct s_144e24200_0 {
    uint8_t _pad_0x0[19600];
    union { uint32_t f0x4c90_32; float f0x4c90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e24200_0) == 19604, "");
struct s_144e24200_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e24200_2) == 251, "");

struct s_144e24200_0;
struct s_144e24200_2;

int8_t sub_144e24200(struct s_144e24200_0 *a1, uint32_t a2, struct s_144e24200_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
