#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144967d70_16 s_140118050_0
#define s_144967d70_32 s_140118050_0
#define s_144967ee0_0 s_140095400_0
#define s_144967ee0_33 s_1400ca9a0_35

struct s_144967ee0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144967ee0_32) == 24, "");

struct s_140095400_0;

void sub_144967d70(uint32_t a1, void *a2);
void *sub_144967ee0(struct s_144967ee0_0 *a1);

#ifdef __cplusplus
}
#endif
