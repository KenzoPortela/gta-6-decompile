#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e3fa80_16 s_1402ba4e0_33
#define s_144e3fa80_32 s_1400df830_33

struct s_144e3fa80_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3fa80_0) == 112, "");

struct s_144e3fa80_0;
struct s_1402ba4e0_33;

struct s_144e3fa80_16 *sub_144e3fa80(struct s_144e3fa80_0 *a1);

#ifdef __cplusplus
}
#endif
