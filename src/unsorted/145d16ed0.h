#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d16ed0_0 s_1408d5e80_0
#define s_145d16ed0_33 s_140001440_32
#define s_145d16ed0_34 s_140082b10_32
#define s_145d16ed0_35 s_140082b10_33

struct s_145d16ed0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d16ed0_32) == 16, "");

struct s_1408d5e80_0;

void sub_145d16ed0(struct s_145d16ed0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
