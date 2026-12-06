#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496e660_0 s_140095400_0
#define s_14496e660_34 s_1400065c0_32

struct s_14496e660_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496e660_32) == 24, "");
struct s_14496e660_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496e660_33) == 15160, "");

struct s_140095400_0;

int32_t sub_14496e650(void *a1);
int8_t sub_14496e660(struct s_14496e660_0 *a1);

#ifdef __cplusplus
}
#endif
