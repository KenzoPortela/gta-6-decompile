#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141643990_0 s_140145b90_0
#define s_141643a30_0 s_1400ca9a0_35

struct s_141643a50_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint16_t f0x44_16;
    uint32_t f0x46_32;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643a50_0) == 75, "");

struct s_140145b90_0;
struct s_1400ca9a0_35;
struct s_141643a50_0;

void sub_141643990(struct s_141643990_0 *a1, uint32_t a2, uint32_t a3);
struct s_141643a30_0 *sub_141643a30(struct s_141643a30_0 *a1);
uint128_t sub_141643a50(struct s_141643a50_0 *a1);

#ifdef __cplusplus
}
#endif
