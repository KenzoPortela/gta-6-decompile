#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144382440_33 s_1400f68b0_32

struct s_144382440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144382440_0) == 16, "");
struct s_144382440_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144382440_32) == 48, "");

struct s_144382440_0;
struct s_14497a4c0_0;

int32_t sub_144382440(struct s_144382440_0 *a1, struct s_14497a4c0_0 *a2);

#ifdef __cplusplus
}
#endif
