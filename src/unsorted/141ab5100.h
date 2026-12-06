#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab5100_33 s_140001440_32
#define s_141ab5100_34 s_1408c6bd0_32
#define s_141ab5100_35 s_140013a90_34
#define s_141ab52f0_33 s_140291a00_51
#define s_141ab52f0_34 s_14000b830_32
#define s_141ab5340_32 s_1411c68f0_33

#define FD_SLOTS_class_146648900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_146648900_vtbl { FD_SLOTS_class_146648900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648900_vtbl) == 144, "");
#define FD_FIELDS_class_146648900 \
    uint8_t _pad_0x8[64]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    union { uint32_t f0x60_32; float f0x60_f32; };
struct class_146648900 { union { struct class_146648900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648900 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648900) == 100, "");
struct s_141ab5100_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5100_32) == 100, "");
struct s_141ab5100_36 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[68];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[8];
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5100_36) == 276, "");
struct s_141ab52f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab52f0_32) == 40, "");
struct s_141ab5340_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5340_0) == 120, "");

struct class_146648900;
struct s_141ab5340_0;

void sub_141ab52f0(void);
__regs_t sub_141ab5340(struct s_141ab5340_0 *a1);
int8_t sub_141ab53d0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
