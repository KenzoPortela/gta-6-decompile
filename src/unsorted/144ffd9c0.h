#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffd9f0_16 s_142e80980_0
#define s_144ffd9f0_32 s_142e80980_0

struct s_144ffd9c0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffd9c0_1) == 16, "");
struct s_144ffd9f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffd9f0_0) == 80, "");

struct s_144ffd9c0_1;
struct s_144ffd9f0_0;

void sub_144ffd9c0(struct s_144ffd9f0_0 *a1, struct s_144ffd9c0_1 *a2);
void sub_144ffd9f0(struct s_144ffd9f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
