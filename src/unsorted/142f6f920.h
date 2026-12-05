#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f6f920_32 s_1405e8300_33

struct s_142f6f920_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[528];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6f920_0) == 560, "");

struct s_142f6f920_0;

uint64_t sub_142f6f920(struct s_142f6f920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
