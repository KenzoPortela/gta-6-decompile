#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cdb440_0 s_14002d460_32
#define s_144cdb440_32 s_140a380d0_33

struct s_144cdb440_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdb440_1) == 72, "");

struct s_14002d460_32;
struct s_144cdb440_1;

void sub_144cdb440(struct s_144cdb440_0 *a1, struct s_144cdb440_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
