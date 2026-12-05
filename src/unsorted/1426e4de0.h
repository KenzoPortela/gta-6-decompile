#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426e4de0_1 s_140001440_32
#define s_1426e4de0_2 s_1426e3a30_2
#define s_1426e4de0_32 s_1400ce820_33
#define s_1426e4de0_33 s_140002320_36
#define s_1426e4de0_35 s_140002320_36

#define FD_SLOTS_class_1465f6260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465f6260_vtbl { FD_SLOTS_class_1465f6260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6260_vtbl) == 72, "");
#define FD_FIELDS_class_1465f6260 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[28]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint8_t _pad_0x58[24]; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[20]; \
    uint8_t f0x90_8; \
    uint8_t f0x91_8; \
    uint8_t f0x92_8;
struct class_1465f6260 { union { struct class_1465f6260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6260 
#ifdef __cplusplus
struct class_1465f6260 * ctor(float a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint8_t a12); struct class_1465f6260 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6260) == 147, "");
#define s_1426e4de0_34 class_146628a10
#define s_1426e4de0_36 class_146628a10

struct class_14620b770;
struct s_140001440_32;
struct s_1426e3a30_2;


#ifdef __cplusplus
}
#endif
