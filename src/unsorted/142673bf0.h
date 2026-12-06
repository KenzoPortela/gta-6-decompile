#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142673bf0_0 s_1400016d0_33
#define s_142673bf0_16 s_140558090_32
#define s_142673bf0_33 s_14124bf50_32

struct s_142673bf0_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[280];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142673bf0_32) == 584, "");

struct s_1400016d0_33;

void sub_142673bf0(struct s_142673bf0_0 *a1);

#ifdef __cplusplus
}
#endif
