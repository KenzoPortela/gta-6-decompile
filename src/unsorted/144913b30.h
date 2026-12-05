#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144913b30_0 s_140003340_34

struct s_144913b30_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913b30_1) == 88, "");
struct s_144913b30_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913b30_32) == 216, "");

struct s_140003340_34;
struct s_144913b30_1;

void sub_144913b30(struct s_144913b30_0 *a1, struct s_144913b30_1 *a2);

#ifdef __cplusplus
}
#endif
