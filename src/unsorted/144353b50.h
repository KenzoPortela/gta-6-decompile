#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144354310_34 s_140a584c0_0
#define s_144354410_32 s_140a584c0_0
#define s_144354310_1 s_1413a6760_1
#define s_144354310_32 s_1413a6760_33
#define s_144354310_33 s_1413a6760_34
#define s_144354410_1 s_141b47fa0_1
#define s_144354410_35 s_141b47fa0_33
#define s_144354410_33 s_141b47fa0_35
#define s_144354410_34 s_141b47fa0_36
#define s_144353bf0_32 s_140001550_32
#define s_144353bf0_33 s_140003fc0_33
#define s_144353bf0_34 s_140003a10_33
#define s_144353de0_32 s_140003fc0_36
#define s_144354020_32 s_1400189b0_35
#define s_144354080_32 s_140001550_32
#define s_144354080_33 s_140003340_34
#define s_144354080_34 s_140003a10_33
#define s_144354080_35 s_140003fc0_33
#define s_144354310_35 s_1401432d0_34
#define s_141b49bd0_0 s_141b47fa0_1

#define FD_SLOTS_class_1465eae70 \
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
struct class_1465eae70_vtbl { FD_SLOTS_class_1465eae70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eae70_vtbl) == 144, "");
#define FD_SLOTS_class_1465eaf00 \
    fn_t vf0;
struct class_1465eaf00_vtbl { FD_SLOTS_class_1465eaf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaf00_vtbl) == 8, "");
#define FD_FIELDS_class_1465eae70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465eae70 { union { struct class_1465eae70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eae70 
#ifdef __cplusplus
int32_t vf9(struct s_1413a6760_1 *a2); int8_t vf10(struct s_141b47fa0_1 *a2); int8_t vf11(struct s_141a38e10_1 *a2); int8_t vf12(struct s_1400065c0_32 *a2); struct class_1465eae70 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eae70) == 16, "");
#define FD_FIELDS_class_1465eaf00 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[31]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465eaf00 { union { struct class_1465eaf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eaf00 
#ifdef __cplusplus
struct class_1465eaf00 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaf00) == 64, "");
struct s_144354410_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[80];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144354410_36) == 332, "");

struct class_14659e650;
struct class_1465e2430;
struct class_1465e2450;
struct class_1465e2470;
struct class_1465eae70;
struct class_1465eaf00;
struct class_14669edc0;
struct s_141b47fa0_1;
struct s_1413a6760_1;
struct s_141b47fa0_1;

extern const uint8_t g_1465e2430[];
extern const uint8_t g_1465e2450[];
extern const uint8_t g_1465e2470[];
extern const uint8_t g_1465eae70[];
extern const uint8_t g_1465eaf00[];
extern const uint8_t g_14669edc0[];
extern uint64_t g_146dbf210;

int8_t class_1465e8960__vf10(uint64_t a1, struct s_141b49bd0_0 *a2);
void *sub_144353b70(void *a1, uint32_t a2);
uint64_t sub_144353de0(void);
struct class_14669edc0 *sub_144353f90(void);
void sub_144353fe0(uint64_t a1, struct class_14669edc0 *a2);
struct class_14659e650 *class_14669edc0__vf1(void);
void sub_1443541e0(uint64_t a1, struct class_1465eae70 *a2);
struct class_14669edc0 *class_1465eae70__vf2(void);
struct class_1465eaf00 *class_1465eae70__vf3(void);

#ifdef __cplusplus
}
#endif
