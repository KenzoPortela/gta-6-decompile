#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efa740_32 s_140001440_32

struct s_142efa740_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa740_0) == 32, "");
#define s_142efa740_33 class_146535860

struct s_142efa740_0;

void sub_142efa740(struct s_142efa740_0 *a1);

#ifdef __cplusplus
}
#endif
