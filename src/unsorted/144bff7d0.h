#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bff7d0_1 s_140007b80_0
#define s_144bff840_33 s_140001830_35

struct s_144bff840_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bff840_32) == 28, "");

struct s_140007b80_0;

void sub_144bff7d0(uint64_t a1, struct s_144bff7d0_1 *a2, uint32_t a3);
void sub_144bff840(void *a1);

#ifdef __cplusplus
}
#endif
