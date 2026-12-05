#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e92310_32 s_142c142c0_0

struct s_144e92130_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[124];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e92130_0) == 176, "");
struct s_144e92310_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e92310_0) == 16, "");

struct s_144e92130_0;
struct s_144e92310_0;

int32_t sub_144e92130(struct s_144e92130_0 *a1, struct s_144e92310_0 *a2);
int8_t sub_144e92310(struct s_144e92310_0 *a1, uint64_t a2, float a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
