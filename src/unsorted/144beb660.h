#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144beb660_32 s_140001440_32
#define s_144beb660_34 s_140acb910_33
#define s_144beb660_35 s_14002eb40_45

struct s_144beb660_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beb660_33) == 4232, "");

void sub_144beb660(void *a1);

#ifdef __cplusplus
}
#endif
