#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143eeb910_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb910_32) == 16, "");
struct s_143eeb910_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb910_33) == 88, "");

uint64_t sub_143eeb910(void *a1);

#ifdef __cplusplus
}
#endif
