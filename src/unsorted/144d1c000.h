#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d1c000_33 s_1402bd670_32
#define s_144d1c000_32 s_140bd7660_34
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d1c000_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1c000_1) == 24, "");

struct s_140ea9c60_2;
struct s_144d1c000_1;

uint64_t sub_144d1c000(uint64_t a1, struct s_144d1c000_1 *a2, uint64_t a3, struct s_1412c7770_0 *a4);

#ifdef __cplusplus
}
#endif
