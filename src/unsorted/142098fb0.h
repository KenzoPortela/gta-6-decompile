#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142098fb0_32 s_140001550_32
#define s_142098fb0_33 s_140003a10_33
#define s_142098fb0_34 s_14065fef0_34
#define s_142098fb0_35 s_140003a10_33
#define s_143de06c0_0 s_140dd2dd0_33

struct s_142098fb0_0 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint32_t f0x310_32;
    uint32_t f0x314_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098fb0_0) == 792, "");

struct s_142098fb0_0;
struct s_140dd2dd0_33;

uint64_t sub_142098fb0(struct s_142098fb0_0 *a1, uint8_t a2, struct s_143de06c0_0 *a3);

#ifdef __cplusplus
}
#endif
