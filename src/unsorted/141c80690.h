#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c80890_0 s_14031ef90_34
#define s_141c80890_32 s_1415adb50_32

#define FD_SLOTS_class_1465b8d60 \
    fn_t vf0_deleting_dtor;
struct class_1465b8d60_vtbl { FD_SLOTS_class_1465b8d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d60_vtbl) == 8, "");
#define FD_FIELDS_class_1465b8d60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32;
struct class_1465b8d60 { union { struct class_1465b8d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8d60 
#ifdef __cplusplus
struct class_1465b8d60 * ctor(); struct class_1465b8d60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d60) == 60, "");
struct s_141c80690_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[12];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[20];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[28];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[4];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[92];
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[124];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    uint8_t f0x1fc_8;
    uint8_t _pad_0x1fd[3];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint8_t f0x208_8;
    uint8_t f0x209_8;
    uint8_t f0x20a_8;
    uint8_t _pad_0x20b[277];
    uint32_t f0x320_32;
    uint8_t f0x324_8;
    uint8_t _pad_0x325[3];
    uint32_t f0x328_32;
    uint32_t f0x32c_32;
    uint8_t f0x330_8;
    uint8_t f0x331_8;
    uint8_t f0x332_8;
    uint8_t _pad_0x333[221];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c80690_1) == 1048, "");
struct s_141c808c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c808c0_0) == 89, "");

struct class_1465addd0;
struct class_1465b8d60;
struct s_141c80690_1;
struct s_14031ef90_34;
struct s_141c808c0_0;

extern const uint8_t g_1465addd0[];
extern const uint8_t g_1465b8d60[];
extern uint32_t g_1499fd460;

void sub_141c80890(struct s_141c80890_0 *a1);
struct s_141c808c0_0 *sub_141c808c0(struct s_141c808c0_0 *a1);

#ifdef __cplusplus
}
#endif
