#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a980c0_0 s_1400016d0_33

struct s_144aa6ad0_32 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa6ad0_32) == 1328, "");

struct s_1400016d0_33;

int32_t sub_144aa6ad0(struct s_144a980c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
