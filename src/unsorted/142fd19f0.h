#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd1a20_32 s_1400016d0_33
#define s_142fd1a20_33 s_1400016d0_33
#define s_142fd1b50_32 s_1400016d0_33

#define FD_SLOTS_class_1463b0b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0b40_vtbl { FD_SLOTS_class_1463b0b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0b40_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0b40 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    union { uint64_t f0x20_64; struct class_1463b09b0 *f0x20_p; }; \
    uint8_t _pad_0x28[24]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[15]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_1463b0b40 { union { struct class_1463b0b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0b40 
#ifdef __cplusplus
struct class_1463b0b40 * ctor(struct class_1463b09b0 *a2); struct s_140005a50_0 * vf5(struct s_140005a50_0 *a2, struct s_142fd1e20_2 *a3, uint8_t a4); uint128_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0b40) == 144, "");
#define s_142fd1d30_1 class_1463b09b0
#define s_142fd1a20_3 class_1463b5c60
#define s_142fd1b50_3 class_1463b5c60

struct class_1463b09b0;
struct class_1463b0b40;
struct class_1463b67a0;
#define s_142fd1a20_3 class_1463b5c60
struct class_1463b5c60;
#define s_142fd1b50_3 class_1463b5c60
struct class_1463b5c60;

extern const uint8_t g_1463b0b40[];

void sub_142fd1cf0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
