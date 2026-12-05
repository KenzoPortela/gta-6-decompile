#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143187770_1 s_140005d90_0
#define s_143187ab0_0 s_140005d90_0
#define s_143187ab0_32 s_140238170_36
#define s_1431875c0_2 s_1400262f0_0
#define s_1431875c0_33 s_140031d50_32
#define s_1431875c0_34 s_1412c4d70_33
#define s_1431875c0_35 s_1400cb1a0_38
#define s_143187770_3 s_140047530_0
#define s_143187ab0_3 s_143187770_33

struct s_1431875c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431875c0_1) == 16, "");
struct s_1431875c0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431875c0_32) == 184, "");
struct s_143187770_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143187770_32) == 384, "");
struct s_143187770_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[150];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143187770_33) == 328, "");
struct s_143187ab0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143187ab0_2) == 64, "");

struct s_1431875c0_1;
struct s_1400262f0_0;
struct s_140005d90_0;
struct s_140047530_0;
struct s_140005d90_0;
struct s_143187ab0_2;
struct s_143187770_33;

uint64_t sub_1431875c0(uint64_t a1, struct s_1431875c0_1 *a2, struct s_1431875c0_2 *a3);
int8_t sub_143187770(uint64_t a1, struct s_143187770_1 *a2, void *a3, struct s_143187770_3 *a4);
uint64_t sub_143187ab0(struct s_143187ab0_0 *a1, void *a2, struct s_143187ab0_2 *a3, struct s_143187ab0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
