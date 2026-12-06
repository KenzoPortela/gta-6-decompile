#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9ff10_16 s_144a9fd50_33
#define s_144a9ff10_32 s_140001440_32
#define s_144a9ff10_33 s_140002320_36

struct s_144a9ff10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9ff10_0) == 16, "");

struct s_144a9ff10_0;
struct s_144a9fd50_33;

struct s_144a9ff10_16 *sub_144a9ff10(struct s_144a9ff10_0 *a1);

#ifdef __cplusplus
}
#endif
