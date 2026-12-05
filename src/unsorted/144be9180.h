#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be9180_0 s_14007c4d0_32
#define s_144be9180_32 s_140001440_32
#define s_144be9180_34 s_140acb910_33

struct s_144be9180_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be9180_33) == 4232, "");

struct s_14007c4d0_32;

uint64_t sub_144be9180(struct s_144be9180_0 *a1);

#ifdef __cplusplus
}
#endif
