#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144939c30_34 s_14001bdc0_34

struct s_144939c30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939c30_0) == 16, "");
struct s_144939c30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939c30_32) == 15160, "");
struct s_144939c30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939c30_33) == 24, "");

struct s_144939c30_0;

void sub_144939c30(struct s_144939c30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
