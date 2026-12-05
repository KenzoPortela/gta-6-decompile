#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14305fc00_36 s_140034e90_1
#define s_14305fc00_32 s_1400ca9a0_35
#define s_14305fc00_33 s_140019090_34
#define s_14305fc00_35 s_140ec14f0_35
#define s_14305fc00_37 s_140003fc0_36
#define s_14305fc00_38 s_140003fc0_36
#define s_143060530_32 s_1400ce820_33

struct s_14305fc00_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305fc00_2) == 88, "");
struct s_14305fc00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305fc00_34) == 16, "");
#define s_14305fc00_1 class_1462e6510
#define s_143060530_0 class_1462e6510

#define s_14305fc00_1 class_1462e6510
struct class_1462e6510;
struct s_14305fc00_2;
#define s_143060530_0 class_1462e6510
struct class_1462e6510;
struct s_14435fe40_1;

float sub_14305fc00(struct s_14435fe40_1 *a1, struct s_14305fc00_1 *a2, struct s_14305fc00_2 *a3, uint128_t a4);
void sub_143060530(struct s_143060530_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
