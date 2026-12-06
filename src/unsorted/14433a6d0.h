#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14433a6d0_32 s_140001440_32
#define s_14433a6d0_33 s_14003cf60_33
#define s_14433a6d0_34 s_1400019e0_34
#define s_14433a6d0_35 s_140001440_32
#define s_14433a6d0_36 s_140002320_36

struct s_14433a6d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433a6d0_0) == 24, "");

struct s_14433a6d0_0;

uint64_t sub_14433a6d0(struct s_14433a6d0_0 *a1);

#ifdef __cplusplus
}
#endif
