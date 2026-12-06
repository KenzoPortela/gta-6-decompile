#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145046720_0 s_140095400_0
#define s_145046720_33 s_140004850_16

struct s_145046720_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145046720_32) == 168, "");

struct s_140095400_0;

void *sub_145046720(struct s_145046720_0 *a1);
float sub_1450467c0(float a1);

#ifdef __cplusplus
}
#endif
