#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b65e90_32 s_140001440_32
#define s_142b65e90_33 s_140003340_34

struct s_142b65e90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[952];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[728];
    uint64_t f0x6b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b65e90_0) == 1720, "");

struct s_142b65e90_0;

void sub_142b65e90(struct s_142b65e90_0 *a1);

#ifdef __cplusplus
}
#endif
