#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfbeb0_3 s_14079a8e0_32
#define s_143dfc2d0_2 s_14079a8e0_32
#define s_143dfbeb0_0 s_1419cf1b0_0
#define s_143dfbeb0_33 s_141bf72e0_34
#define s_143dfbeb0_34 s_140007210_32
#define s_143dfc2d0_32 s_140001830_35
#define s_1419cf1b0_0 s_140007210_32

struct s_143dfbeb0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbeb0_32) == 109, "");

struct s_140007210_32;
struct s_14079a8e0_32;
struct s_14079a8e0_32;

void sub_143dfbeb0(struct s_143dfbeb0_0 *a1, uint32_t a2, uint32_t a3, struct s_143dfbeb0_3 *a4, uint64_t a5);
int8_t sub_143dfc2d0(uint64_t a1, uint32_t a2, struct s_143dfc2d0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
