#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144515f80_32 s_140001440_32
#define s_144515f80_34 s_1413e76c0_36

struct s_144515f80_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515f80_33) == 4272, "");

void sub_144515f80(uint8_t a1);

#ifdef __cplusplus
}
#endif
