#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fc3d20_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc3d20_1) == 16, "");

struct s_144fc3d20_1;

int32_t sub_144fc3d20(void *a1, struct s_144fc3d20_1 *a2);

#ifdef __cplusplus
}
#endif
