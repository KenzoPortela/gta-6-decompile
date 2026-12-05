#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198c500_32 s_140096f50_45
#define s_142855360_0 s_140080e00_33

struct s_14198c500_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[70];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[28];
    uint8_t f0x1a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c500_0) == 421, "");

struct s_14198c500_0;
struct s_140080e00_33;

void sub_14198c4d0(struct s_142855360_0 *a1, struct s_14198c500_0 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14198c4f0(struct s_14198c500_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14198c500(struct s_14198c500_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
