#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b36e0_32 s_1400854e0_0
#define s_1419b36e0_33 s_1409fca80_32
#define s_1419b36e0_34 s_140051d40_34
#define s_1419b3850_0 s_1403454d0_1
#define s_1419b3880_32 s_140014c20_0

struct s_1419b3810_0 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[28];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3810_0) == 496, "");
struct s_1419b3880_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3880_33) == 17, "");

struct s_1409fccc0_0;
struct s_1419b3810_0;
struct s_1403454d0_1;

void sub_1419b36e0(void *a1);
uint64_t sub_1419b3800(void *a1);
uint128_t sub_1419b3810(struct s_1419b3810_0 *a1);
struct s_1419b3850_0 *sub_1419b3850(struct s_1419b3850_0 *a1, uint32_t a2);
void sub_1419b3880(struct s_1409fccc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
