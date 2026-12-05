#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c92130_38 s_14002cd70_0
#define s_143c92130_32 s_140001550_32
#define s_143c92130_33 s_140003a10_33
#define s_143c92130_34 s_140038eb0_34
#define s_143c92130_35 s_140003a10_33
#define s_143c92130_39 s_14013b010_35
#define s_143c92130_40 s_140003a10_33
#define s_143c92130_41 s_1400705e0_33
#define s_143c92130_42 s_1400778c0_32

struct s_143c92130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[41];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[5050];
    uint8_t f0x13fc_8;
    uint8_t _pad_0x13fd[147];
    uint32_t f0x1490_32;
    uint64_t f0x1494_64;
    uint32_t f0x149c_32;
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[2252];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
    uint8_t _pad_0x1d7a[942];
    uint64_t f0x2128_64;
    uint8_t _pad_0x2130[2144];
    union { uint32_t f0x2990_32; float f0x2990_f32; };
    uint8_t _pad_0x2994[14693];
    uint8_t f0x62f9_8;
    uint8_t _pad_0x62fa[3034];
    uint8_t f0x6ed4_8;
    uint8_t f0x6ed5_8;
    uint8_t _pad_0x6ed6[6];
    uint32_t f0x6edc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c92130_0) == 28384, "");
struct s_143c92130_36 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[2372];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c92130_36) == 2938, "");
#define s_143c92130_37 class_14653e240

struct s_143c92130_0;

void sub_143c92130(struct s_143c92130_0 *a1);

#ifdef __cplusplus
}
#endif
