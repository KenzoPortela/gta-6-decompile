#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965700_2 s_140006c10_32
#define s_144965810_33 s_1400065c0_32

struct s_144965810_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965810_32) == 12, "");

struct s_140006c10_32;

uint64_t sub_144965700(void *a1, int32_t a2, struct s_144965700_2 *a3, void *a4);
uint64_t sub_144965810(void *a1);

#ifdef __cplusplus
}
#endif
