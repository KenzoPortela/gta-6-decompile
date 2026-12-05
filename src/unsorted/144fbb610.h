#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbb610_1 s_140014c20_0
#define s_144fbb610_33 s_140007340_32

#define FD_SLOTS_class_146678e90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146678e90_vtbl { FD_SLOTS_class_146678e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678e90_vtbl) == 48, "");
#define FD_FIELDS_class_146678e90 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[15]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4];
struct class_146678e90 { union { struct class_146678e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678e90 
#ifdef __cplusplus
void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678e90) == 200, "");
struct s_144fbb610_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbb610_32) == 48, "");

struct class_146678e90;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif
