#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14214aa00_0 s_14002d460_32
#define s_14214aa00_32 s_14005bce0_47

struct s_14214aa00_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214aa00_1) == 72, "");

struct s_14002d460_32;
struct s_14214aa00_1;

void sub_14214aa00(struct s_14214aa00_0 *a1, struct s_14214aa00_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
