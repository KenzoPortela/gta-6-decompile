#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426532d0_32 s_140001550_32
#define s_1426532d0_33 s_140003fc0_33
#define s_1426532d0_34 s_140003a10_33
#define s_1426532d0_35 s_140003a10_33
#define s_142653b70_0 s_140075480_35
#define s_142653b90_32 s_140001830_35
#define s_142653bb0_33 s_140001440_34
#define s_142653c90_32 s_14000b830_32
#define s_142653ce0_32 s_142653bb0_32
#define s_142653ce0_33 s_140001440_34
#define s_142653dc0_32 s_140001440_34
#define s_142653ed0_32 s_140001440_34
#define s_142653ed0_33 s_140003c30_33
#define s_142653ed0_34 s_1400019e0_34
#define s_1426543e0_32 s_140001440_34
#define s_142654670_32 s_140001440_34
#define s_142654820_0 s_14001a900_38
#define s_142654820_32 s_140001440_34

#define FD_SLOTS_class_146206af0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146206af0_vtbl { FD_SLOTS_class_146206af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206af0_vtbl) == 16, "");
#define FD_FIELDS_class_146206af0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint16_t f0xc_16; \
            uint8_t _pad_0xe[2]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[16]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[172]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[8]; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[4]; \
            uint64_t f0x11c_64; \
            uint8_t _pad_0x124[16]; \
            uint64_t f0x134_64; \
            uint8_t _pad_0x13c[12]; \
            uint64_t f0x148_64; \
            uint8_t _pad_0x150[4]; \
            uint16_t f0x154_16; \
            uint8_t f0x156_8; \
            uint8_t _pad_0x157[5]; \
            uint8_t f0x15c_8; \
            uint8_t _pad_0x15d[5]; \
            uint32_t f0x162_32; \
            uint8_t _pad_0x166[1]; \
            uint8_t f0x167_8; \
            uint8_t _pad_0x168[2]; \
            uint16_t f0x16a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[182]; \
            uint16_t f0xea_16; \
            uint8_t _pad1_0xec[14]; \
            uint16_t f0xfa_16; \
            uint8_t _pad1_0xfc[14]; \
            uint16_t f0x10a_16; \
            uint8_t _pad1_0x10c[20]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
        }; \
    };
struct class_146206af0 { union { struct class_146206af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206af0 
#ifdef __cplusplus
struct class_146206af0 * deleting_dtor(uint32_t a2); uint64_t vf1(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206af0) == 364, "");
struct s_142653bb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[150];
    uint8_t f0xb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142653bb0_32) == 179, "");
struct s_142653c90_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142653c90_33) == 24, "");
struct s_142653ed0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142653ed0_0) == 76, "");

struct class_146206af0;
#define s_142652af0_0 class_1462e68f0
struct class_1462e68f0;
#define s_142652b20_0 class_1462e6510
struct class_1462e6510;
struct s_140075480_35;
struct s_142653ed0_0;
struct s_14001a900_38;

extern const uint8_t g_146206af0[];
extern const uint8_t g_146206b00[];
extern const uint8_t g_146206b10[];
extern uint32_t g_14a9b3de8;
extern uint32_t g_14a9b3df8;
extern uint64_t g_14a9b3e08;
extern uint16_t g_14a9b3e10;
extern uint16_t g_14a9b3e12;

void sub_1426532d0(uint32_t a1, uint32_t a2);
uint64_t sub_142653b70(struct s_142653b70_0 *a1, int32_t a2);
void sub_142653b90(void);
void sub_142653bb0(struct s_142652af0_0 *a1);
void sub_142653c90(uint32_t a1, uint8_t a2);
uint64_t sub_142653ce0(struct s_142652b20_0 *a1);
void sub_142653dc0(uint32_t a1);
int8_t sub_142653ed0(struct s_142653ed0_0 *a1);
void sub_1426543e0(void *a1, float a2, uint8_t a3);
void sub_142654670(uint8_t a1);
void sub_142654820(struct s_142654820_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
