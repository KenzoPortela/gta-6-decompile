#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443728a0_2 s_1400095e0_32

struct s_144372810_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144372810_0) == 81, "");
struct s_1443728a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443728a0_0) == 44, "");

struct s_144372810_0;
struct s_1443728a0_0;
struct s_1400095e0_32;

uint64_t sub_144372810(struct s_144372810_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1443728a0(struct s_1443728a0_0 *a1, uint32_t a2, struct s_1443728a0_2 *a3);
int8_t sub_1443728d0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
