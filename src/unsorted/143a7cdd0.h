#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7cdd0_1 s_14005c700_36
#define s_143a7cdd0_36 s_14005c700_37
#define s_143a7cdd0_32 s_1420717d0_42
#define s_143a7cdd0_34 s_1400065c0_32
#define s_143a7cdd0_35 s_142071420_33

struct s_143a7cdd0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7cdd0_0) == 37, "");
struct s_143a7cdd0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7cdd0_33) == 160, "");

struct s_143a7cdd0_0;
struct s_14005c700_36;

int32_t sub_143a7cdd0(struct s_143a7cdd0_0 *a1, struct s_143a7cdd0_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
