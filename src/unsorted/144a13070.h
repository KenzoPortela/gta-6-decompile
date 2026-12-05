#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a13070_0 s_140001440_32

struct s_144a13070_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a13070_32) == 1800, "");
struct s_144a13070_33 {
    uint8_t _pad_0x0[5636];
    uint32_t f0x1604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a13070_33) == 5640, "");

struct s_140001440_32;

float sub_144a13070(struct s_144a13070_0 *a1);

#ifdef __cplusplus
}
#endif
