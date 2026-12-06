#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a96840_32 s_1401850f0_32

struct s_144a96840_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a96840_0) == 20, "");

struct s_144a96840_0;

int8_t sub_144a96840(struct s_144a96840_0 *a1);

#ifdef __cplusplus
}
#endif
