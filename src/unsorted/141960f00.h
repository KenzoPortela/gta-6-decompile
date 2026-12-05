#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141960f00_1 s_140005030_32
#define s_141960f00_32 s_140001440_32
#define s_1406ca320_0 s_1400016d0_33

struct s_141960f00_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960f00_33) == 48, "");

struct s_1400016d0_33;
struct s_140005030_32;

void sub_141960f00(struct s_1406ca320_0 *a1, struct s_141960f00_1 *a2);

#ifdef __cplusplus
}
#endif
