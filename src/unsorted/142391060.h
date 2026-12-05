#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142391060_0 s_1423907d0_0

struct s_142391060_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142391060_32) == 16, "");

struct s_1423907d0_0;

__regs_t sub_142391060(struct s_142391060_0 *a1);

#ifdef __cplusplus
}
#endif
