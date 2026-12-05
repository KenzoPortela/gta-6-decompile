#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01d90_2 s_140007b80_0
#define s_144c01e00_33 s_140001830_35

struct s_144c01e00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01e00_32) == 40, "");

struct s_140007b80_0;

void sub_144c01d90(uint64_t a1, uint32_t a2, struct s_144c01d90_2 *a3, uint64_t a4);
void sub_144c01e00(void *a1);

#ifdef __cplusplus
}
#endif
