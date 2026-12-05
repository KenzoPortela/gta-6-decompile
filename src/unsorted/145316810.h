#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145316910_2 s_1400016d0_33
#define s_145316810_0 s_1400854e0_0
#define s_145316810_32 s_1400854e0_32
#define s_145316810_2 s_1405d0520_2
#define s_145316810_33 s_140001440_34
#define s_145316910_0 s_1403d2260_32
#define s_145316990_0 s_140040120_33
#define s_1453169b0_32 s_1400854e0_34
#define s_1453169b0_33 s_1405d0520_33
#define s_1453169b0_34 s_140040120_33
#define s_144ff6c20_0 s_1400854e0_0
#define s_1405d0520_2 s_140251fc0_0

struct s_145316910_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316910_32) == 48, "");

struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_140251fc0_0;
struct s_1403d2260_32;
struct s_1400016d0_33;
struct s_140040120_33;

uint64_t sub_145316810(struct s_145316810_0 *a1, struct s_144ff6c20_0 *a2, struct s_145316810_2 *a3);
uint64_t sub_145316910(struct s_145316910_0 *a1, struct s_144ff6c20_0 *a2, struct s_145316910_2 *a3, uint32_t a4);
void *sub_145316990(struct s_145316990_0 *a1, uint32_t a2);
uint64_t sub_1453169b0(struct s_144ff6c20_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
