#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458b27e0_35 s_1402bc1e0_32
#define s_1458b27e0_37 s_1402bd670_32
#define s_1458b27e0_36 s_140596330_39
#define s_1458b2740_1 s_140adf960_34
#define s_1458b2740_32 s_140003340_34
#define s_1458b2740_33 s_140adf960_34
#define s_1458b27e0_32 s_1400b5480_35
#define s_1458b27e0_33 s_1411a4570_1
#define s_1458b27e0_34 s_140014c20_0
#define s_1458b28b0_32 s_1400b5480_35
#define s_1458b28b0_33 s_140014c20_0

struct s_1458b2740_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b2740_2) == 24, "");
struct s_1458b27e0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b27e0_0) == 144, "");
#define s_1458b2740_34 class_14663e700

struct s_140adf960_34;
struct s_1458b2740_2;
struct s_1458b27e0_0;

void sub_1458b2740(uint64_t a1, struct s_1458b2740_1 *a2, struct s_1458b2740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1458b27e0(struct s_1458b27e0_0 *a1, void *a2, uint32_t a3);
void sub_1458b28b0(void *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
