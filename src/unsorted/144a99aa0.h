#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a99aa0_0 s_1402452f0_33
#define s_144a99b60_32 s_1400095a0_32
#define s_144a99b60_34 s_140001000_32

struct s_144a99b60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a99b60_33) == 16, "");

struct s_1402452f0_33;

int32_t sub_144a99aa0(struct s_144a99aa0_0 *a1, uint32_t a2, void *a3);
int32_t sub_144a99b60(uint8_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
