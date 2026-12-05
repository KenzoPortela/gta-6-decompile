#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178f360_0 s_140073030_34
#define s_14306a590_1 s_1400016d0_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_14178f300_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[568];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[64];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[704];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178f300_0) == 1376, "");
struct s_14178f300_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178f300_1) == 28, "");

struct s_14178f300_0;
struct s_14178f300_1;
struct s_140073030_34;
struct s_1400016d0_33;
struct s_1400525e0_35;

void sub_14178f2f0(struct s_14178f300_0 *a1, struct s_14178f300_1 *a2);
void sub_14178f300(struct s_14178f300_0 *a1, struct s_14178f300_1 *a2);
void sub_14178f360(struct s_14178f360_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3, struct s_14306a590_1 *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
