#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c00d00_2 s_140007b80_0
#define s_144c00d00_32 s_140052c00_37
#define s_144c00d90_33 s_140001830_35

struct s_144c00d90_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c00d90_32) == 12, "");

struct s_140007b80_0;

void sub_144c00d00(uint64_t a1, uint32_t a2, struct s_144c00d00_2 *a3);
void sub_144c00d90(void *a1);

#ifdef __cplusplus
}
#endif
