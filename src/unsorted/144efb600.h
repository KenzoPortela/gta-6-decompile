#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efb600_32 s_1400854e0_0
#define s_144efb600_0 s_14013ca70_0
#define s_144efb670_1 s_1403b4b40_34
#define s_1400854e0_1 s_1400854e0_0

struct s_144efb670_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[43];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efb670_0) == 64, "");

struct s_1400854e0_0;
struct s_14013ca70_0;
struct s_144efb670_0;
struct s_1403b4b40_34;

uint128_t sub_144efb600(struct s_144efb600_0 *a1, struct s_1400854e0_1 *a2);
void sub_144efb670(struct s_144efb670_0 *a1, struct s_144efb670_1 *a2);

#ifdef __cplusplus
}
#endif
