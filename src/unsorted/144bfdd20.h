#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bfdd20_33 s_140001830_35

struct s_144bfdd20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bfdd20_32) == 28, "");

void sub_144bfdd20(void *a1);

#ifdef __cplusplus
}
#endif
