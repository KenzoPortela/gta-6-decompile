#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142036000_33 s_14005d3e0_43

struct s_142036000_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142036000_32) == 20, "");

void sub_142036000(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
