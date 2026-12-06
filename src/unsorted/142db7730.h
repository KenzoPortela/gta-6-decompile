#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db7730_33 s_1400016d0_33
#define s_142db7730_32 s_140051d40_34

struct s_142db7730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db7730_0) == 32, "");

struct s_142db7730_0;

uint64_t sub_142db7730(struct s_142db7730_0 *a1);

#ifdef __cplusplus
}
#endif
