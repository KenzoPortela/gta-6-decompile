#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144892290_32 s_140004ce0_1
#define s_144892290_33 s_1413753e0_32

struct s_144892290_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144892290_0) == 12, "");

struct s_144892290_0;

__regs_t sub_144892290(struct s_144892290_0 *a1);

#ifdef __cplusplus
}
#endif
