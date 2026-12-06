#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961190_16 s_1402d7080_32
#define s_144961190_32 s_1402d7080_32
#define s_1449611c0_0 s_140095400_0

struct s_144961190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961190_0) == 16, "");

struct s_144961190_0;
struct s_140095400_0;

void sub_144961190(struct s_144961190_0 *a1);
void *sub_1449611c0(struct s_1449611c0_0 *a1);

#ifdef __cplusplus
}
#endif
