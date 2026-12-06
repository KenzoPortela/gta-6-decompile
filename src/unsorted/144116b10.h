#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144116b10_32 s_140001440_32
#define s_1420896c0_0 s_1417cbb00_126

struct s_144116b10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144116b10_0) == 16, "");

struct s_1417cbb00_126;
struct s_144116b10_0;

struct s_1420896c0_0 *sub_144116b10(struct s_144116b10_0 *a1);

#ifdef __cplusplus
}
#endif
