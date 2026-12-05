#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b15580_0 s_1400f1680_0
#define s_141b15580_33 s_141b15580_32

struct s_141b15580_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15580_32) == 136, "");

struct s_1400f1680_0;

void *sub_141b15580(struct s_141b15580_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
