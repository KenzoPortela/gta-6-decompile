#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b03c80_32 s_1400016d0_33
#define s_142b03c80_33 s_140001440_32
#define s_142b03c80_34 s_140613f30_0
#define s_142b03c80_35 s_1400aee10_36
#define s_142b03c80_36 s_140003c30_33

struct s_142b03c80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03c80_0) == 40, "");

struct s_142b03c80_0;

void sub_142b03c80(struct s_142b03c80_0 *a1);

#ifdef __cplusplus
}
#endif
