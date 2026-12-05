#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a3bf90_32 s_1400016d0_33
#define s_143a3ce40_32 s_1400016d0_33
#define s_143a3e790_32 s_1400016d0_33
#define s_143a3ea70_33 s_1400016d0_33
#define s_143a3f6f0_0 s_1400016d0_33
#define s_143a3f760_35 s_1400016d0_33
#define s_143a3fcb0_0 s_1400016d0_33
#define s_143a3bf90_33 s_1404f5760_32
#define s_143a3bf90_34 s_140da6960_32
#define s_143a3c310_33 s_14000b5b0_33
#define s_143a3ce40_33 s_140568120_33
#define s_143a3ce40_34 s_140003340_34
#define s_143a3ce40_35 s_1400dd220_37
#define s_143a3ce40_36 s_14000bb80_34
#define s_143a3ce40_37 s_1400065c0_32
#define s_143a3d640_1 s_140123730_33
#define s_143a3e210_1 s_140040120_33
#define s_143a3e3a0_1 s_140040120_33
#define s_143a3e3a0_2 s_14005c700_43
#define s_143a3e790_33 s_1405a9ef0_35
#define s_143a3e790_35 s_1400ca9a0_35
#define s_143a3ea70_32 s_14000bb80_34
#define s_143a3ea70_34 s_140001830_35
#define s_143a3ea70_35 s_14003d350_38
#define s_143a3ea70_36 s_140c60ff0_41
#define s_143a3ea70_37 s_1400dd220_37
#define s_143a3f240_32 s_14000bb80_34
#define s_143a3f240_33 s_1401774e0_33
#define s_143a3f240_34 s_140001830_35
#define s_143a3f240_35 s_1400095a0_32
#define s_143a3f760_32 s_14000bb80_34
#define s_143a3f760_33 s_1401774e0_33
#define s_143a3f760_34 s_140001830_35
#define s_143a3f760_36 s_1400095a0_32
#define s_143a3f760_37 s_140e54820_41

#define FD_SLOTS_class_146522530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146522530_vtbl { FD_SLOTS_class_146522530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146522530_vtbl) == 32, "");
#define FD_FIELDS_class_146522530 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[296]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[24]; \
            union { uint32_t f0x15c_32; float f0x15c_f32; }; \
            uint8_t _pad_0x160[28]; \
            uint32_t f0x17c_32; \
            uint8_t _pad_0x180[28]; \
            uint32_t f0x19c_32; \
            uint8_t _pad_0x1a0[24]; \
            uint8_t f0x1b8_8; \
            uint8_t _pad_0x1b9[23]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[20]; \
            uint8_t f0x1e8_8; \
            uint8_t _pad_0x1e9[23]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[84]; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[4]; \
            uint32_t f0x260_32; \
            uint8_t f0x264_8; \
            uint8_t _pad_0x265[343]; \
            uint32_t f0x3bc_32; \
            uint8_t _pad_0x3c0[28]; \
            uint32_t f0x3dc_32; \
            uint8_t _pad_0x3e0[28]; \
            uint32_t f0x3fc_32; \
            uint8_t _pad_0x400[24]; \
            uint8_t f0x418_8; \
            uint8_t _pad_0x419[23]; \
            uint32_t f0x430_32; \
            uint8_t _pad_0x434[20]; \
            uint8_t f0x448_8; \
            uint8_t _pad_0x449[23]; \
            uint32_t f0x460_32; \
            uint8_t _pad_0x464[84]; \
            uint32_t f0x4b8_32; \
            uint8_t _pad_0x4bc[36]; \
            uint32_t f0x4e0_32; \
            uint8_t f0x4e4_8; \
            uint8_t _pad_0x4e5[1]; \
            uint8_t f0x4e6_8; \
            uint8_t _pad_0x4e7[73]; \
            uint8_t f0x530_8; \
            uint8_t _pad_0x531[7]; \
            uint64_t f0x538_64;  \
            uint8_t _pad_0x540[8]; \
            uint64_t f0x548_64; \
            uint32_t f0x550_32; \
            uint16_t f0x554_16; \
            uint16_t f0x556_16; \
            uint32_t f0x558_32; \
            uint8_t f0x55c_8; \
            uint8_t _pad_0x55d[3]; \
            uint64_t f0x560_64; \
            uint8_t _pad_0x568[38]; \
            uint8_t f0x58e_8; \
            uint8_t f0x58f_8; \
            uint8_t _pad_0x590[208]; \
            uint8_t f0x660_8; \
            uint8_t _pad_0x661[19]; \
            uint64_t f0x674_64; \
            uint16_t f0x67c_16; \
            uint8_t _pad_0x67e[34]; \
            uint32_t f0x6a0_32; \
            uint8_t f0x6a4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1244]; \
            uint16_t f0x4e4_16; \
            uint8_t _pad1_0x4e6[106]; \
            uint64_t f0x550_64; \
        }; \
    };
struct class_146522530 { union { struct class_146522530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146522530 
#ifdef __cplusplus
int8_t sub_143a3c290(); struct class_146522530 * ctor(); struct class_146522530 * vf0(uint32_t a2); uint128_t sub_143a3ce00(void *a2); void sub_143a3ce30(); void sub_143a3ce40(uint8_t a2); void vf1(uint64_t a2); void vf2(void *a2, uint32_t a3); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146522530) == 1701, "");
struct s_143a3e790_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3e790_34) == 2352, "");
struct s_143a3fcb0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3fcb0_1) == 62, "");
struct s_143a3fcb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[352];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3fcb0_32) == 416, "");
#define s_143a3c290_0 class_146522530
#define s_143a3c310_32 class_146522530
#define s_143a3ce00_0 class_146522530
#define s_143a3ce30_0 class_146522530
#define s_143a3ce40_0 class_146522530
#define s_143a3d5d0_0 class_146522530
#define s_143a3d640_0 class_146522530
#define s_143a3e790_0 class_146522530
#define s_143a3ea70_0 class_146522530
#define s_143a3f760_0 class_146522530
#define s_143a3be90_32 class_146628a10

struct class_1465224f0;
struct class_146522530;
#define s_143a3d5d0_0 class_146522530
struct class_146522530;
#define s_143a3d640_0 class_146522530
struct class_146522530;
struct s_140123730_33;
struct s_140040120_33;
struct s_140040120_33;
struct s_14005c700_43;
#define s_143a3e790_0 class_146522530
struct class_146522530;
#define s_143a3ea70_0 class_146522530
struct class_146522530;
struct s_1400016d0_33;
#define s_143a3f760_0 class_146522530
struct class_146522530;
struct s_1400016d0_33;
struct s_143a3fcb0_1;

extern const uint8_t g_1465224f0[];
extern const uint8_t g_146522530[];

void sub_143a3c310(struct s_143a3d5d0_0 *a1);
uint128_t sub_143a3d5d0(struct s_143a3d5d0_0 *a1, void *a2);
void sub_143a3d640(struct s_143a3d640_0 *a1, struct s_143a3d640_1 *a2);
float sub_143a3dfa0(struct s_143a3d5d0_0 *a1, void *a2);
uint128_t sub_143a3e140(void *a1, void *a2, uint64_t a3, int32_t a4);
float sub_143a3e210(struct s_143a3d5d0_0 *a1, struct s_143a3e210_1 *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_143a3e3a0(struct s_143a3d5d0_0 *a1, struct s_143a3e3a0_1 *a2, struct s_143a3e3a0_2 *a3);
int8_t sub_143a3e570(void *a1, uint16_t a2, int32_t a3);
void sub_143a3e650(struct s_143a3d5d0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6);
int8_t sub_143a3e790(struct s_143a3e790_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
float sub_143a3ea70(struct s_143a3ea70_0 *a1, void *a2, uint16_t a3, uint32_t a4);
uint128_t sub_143a3f010(void *a1, void *a2, int32_t a3);
float sub_143a3f0a0(struct s_143a3d5d0_0 *a1, void *a2, void *a3);
void sub_143a3f240(void *a1, void *a2, void *a3);
int8_t sub_143a3f6f0(struct s_143a3f6f0_0 *a1);
int32_t sub_143a3f760(struct s_143a3f760_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5);
int8_t sub_143a3fc00(void *a1, uint16_t a2, int32_t a3, int32_t a4);
int8_t sub_143a3fcb0(struct s_143a3fcb0_0 *a1, struct s_143a3fcb0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
