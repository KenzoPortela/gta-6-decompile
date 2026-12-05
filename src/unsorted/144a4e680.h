#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4e680_32 s_140001440_34
#define s_144a4e680_33 s_1400019e0_34

struct s_144a4e680_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[420];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[2004];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e680_0) == 2648, "");

struct class_1463425e0;
struct s_144a4e680_0;

void sub_144a4e680(struct s_144a4e680_0 *a1, struct class_1463425e0 *a2);

#ifdef __cplusplus
}
#endif
