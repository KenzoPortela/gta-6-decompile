#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ce1800_32 s_140001440_32
#define s_142ce1800_33 s_140082570_33

struct s_142ce1800_16 {
    uint8_t _pad_0x0[2504];
    uint32_t f0x9c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce1800_16) == 2508, "");

struct s_142ce1800_16;

struct s_142ce1800_16 *sub_142ce1800(void *a1);

#ifdef __cplusplus
}
#endif
