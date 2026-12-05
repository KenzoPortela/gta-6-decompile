#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aaecf0_33 s_140001830_35

struct s_141aaecf0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaecf0_32) == 28, "");

void sub_141aaecf0(void *a1);

#ifdef __cplusplus
}
#endif
