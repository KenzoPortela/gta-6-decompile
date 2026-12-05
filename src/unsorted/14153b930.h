#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153b930_2 s_1400016d0_33
#define s_14153b930_0 s_140c14570_0
#define s_14153b930_32 s_140001550_32
#define s_14153b930_33 s_140aede00_33
#define s_14153b930_35 s_140307320_34
#define s_14153b930_36 s_140aede00_36
#define s_14153b930_38 s_140005030_32
#define s_14153b930_39 s_1401004e0_37
#define s_14153b930_40 s_1400682f0_33
#define s_14153b930_42 s_14000bb80_33
#define s_14153b930_43 s_140001550_33
#define s_14153b930_44 s_140003fc0_0

struct s_14153b930_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b930_34) == 78098, "");
struct s_14153b930_37 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153b930_37) == 68, "");
#define s_14153b930_41 class_1463e5de0

struct s_140c14570_0;
struct s_1400016d0_33;

void sub_14153b930(struct s_14153b930_0 *a1, uint64_t a2, struct s_14153b930_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
