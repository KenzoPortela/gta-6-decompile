#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b66a20_32 s_14003afa0_32
#define s_141b66ba0_0 s_14014bac0_33
#define s_141b66c50_0 s_140003340_34

#define FD_SLOTS_class_146661d20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146661d20_vtbl { FD_SLOTS_class_146661d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661d20_vtbl) == 56, "");
#define FD_FIELDS_class_146661d20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[7]; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1]; \
            uint8_t f0x9_8; \
            uint8_t _pad1_0xa[6]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[20]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_146661d20 { union { struct class_146661d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661d20 
#ifdef __cplusplus
int8_t vf2(void *a2, void *a3, uint64_t a4); int8_t vf3(uint8_t a2); int8_t vf4(); int8_t vf5(); int8_t vf6(uint8_t a2); struct class_146661d20 * ctor(float a2); struct class_146661d20 * vf0(uint32_t a2); void vf1(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661d20) == 56, "");
struct s_141b66a20_0 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66a20_0) == 1660, "");
struct s_141b66b00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[156];
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3];
    uint64_t f0xd4_64;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[27];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66b00_0) == 261, "");
struct s_141b66bf0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66bf0_0) == 138, "");

struct s_141b66a20_0;
struct s_141b66b00_0;
struct s_14014bac0_33;
struct s_141b66bf0_0;
struct s_140003340_34;

extern const uint8_t g_146661ce0[];
extern uint8_t g_149e3f46c[];
extern uint8_t g_149e3f470[];
extern uint8_t g_149e3f474[];
extern uint8_t g_149e3f478[];
extern uint8_t g_149e3f47c[];
extern uint8_t g_149e3f480[];

struct s_141b66a20_0 *sub_141b66a20(struct s_141b66a20_0 *a1);
struct s_141b66b00_0 *sub_141b66b00(struct s_141b66b00_0 *a1);
void sub_141b66ba0(struct s_141b66ba0_0 *a1, uint32_t a2);
struct s_141b66bf0_0 *sub_141b66bf0(struct s_141b66bf0_0 *a1);
struct s_141b66c50_0 *sub_141b66c50(struct s_141b66c50_0 *a1);

#ifdef __cplusplus
}
#endif
