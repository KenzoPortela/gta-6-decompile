#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f8f40_32 s_1400016d0_33
#define s_1413f8f40_0 s_140212470_32
#define s_1413f91b0_0 s_1413f8f40_33
#define s_1413f9240_0 s_1413f8f40_33
#define s_1413f8f40_34 s_140001440_34
#define s_1413f8f40_36 s_14136d2e0_65
#define s_1413f8f40_38 s_14002dec0_2
#define s_1413f8f40_39 s_1405a9bd0_32
#define s_1413f91b0_32 s_140001440_34
#define s_1413f9240_32 s_140001440_34
#define s_1413f9310_1 s_140001830_35

struct s_1413f8f40_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8f40_33) == 64, "");
struct s_1413f8f40_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[236];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8f40_35) == 264, "");
struct s_1413f8f40_37 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[230];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8f40_37) == 264, "");
struct s_1413f92f0_2 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f92f0_2) == 840, "");

struct s_140212470_32;
struct s_1413f8f40_33;
struct s_1413f8f40_33;
struct s_1413f92f0_2;
struct s_140001830_35;

void sub_1413f8f40(struct s_1413f8f40_0 *a1, int32_t a2);
void sub_1413f91b0(struct s_1413f91b0_0 *a1, void *a2);
uint128_t sub_1413f9240(struct s_1413f9240_0 *a1, void *a2, uint32_t a3);
void sub_1413f92f0(void *a1, struct s_1413f9310_1 *a2, struct s_1413f92f0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
