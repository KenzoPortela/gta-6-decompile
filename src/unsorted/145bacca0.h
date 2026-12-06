#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bacca0_34 s_141bfdd50_0
#define s_145bacca0_1 s_141cfccc0_1
#define s_145bacca0_38 s_141cfccc0_33
#define s_145bacca0_16 s_141cfccc0_37
#define s_145bacca0_37 s_141cfccc0_38
#define s_145bacca0_33 s_141cfccc0_40

struct s_145bacca0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[212];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[15];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bacca0_32) == 292, "");
struct s_145bacca0_35 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bacca0_35) == 122, "");
struct s_145bacca0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bacca0_36) == 16, "");

struct class_1465eaf10;
struct s_141cfccc0_1;
struct s_141cfccc0_37;


#ifdef __cplusplus
}
#endif
