#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144beb6d0_1 s_140001440_32
#define s_144beb6d0_33 s_140003340_34
#define s_144beb6d0_34 s_140068c00_35
#define s_144beb6d0_35 s_140001440_34
#define s_1402a6520_1 s_14007c4d0_32

struct s_144beb6d0_32 {
    uint8_t _pad_0x0[7616];
    uint64_t f0x1dc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beb6d0_32) == 7624, "");

struct s_14007c4d0_32;
struct s_140001440_32;

void sub_144beb6d0(struct s_1402a6520_1 *a1, struct s_144beb6d0_1 *a2);

#ifdef __cplusplus
}
#endif
