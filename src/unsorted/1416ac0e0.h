#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671af20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671af20_vtbl { FD_SLOTS_class_14671af20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671af20_vtbl) == 40, "");
#define FD_SLOTS_class_14671b390 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671b390_vtbl { FD_SLOTS_class_14671b390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b390_vtbl) == 40, "");
#define FD_FIELDS_class_14671af20 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[80]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[16]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64;  \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint64_t f0xa0_64;  \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[16]; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[2]; \
    uint16_t f0xda_16; \
    uint8_t _pad_0xdc[60]; \
    uint8_t f0x118_8; \
    uint8_t _pad_0x119[7]; \
    uint64_t f0x120_64; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[12]; \
    uint64_t f0x138_64; \
    uint8_t _pad_0x140[16]; \
    uint64_t f0x150_64; \
    uint32_t f0x158_32; \
    uint16_t f0x15c_16; \
    uint8_t _pad_0x15e[2];
struct class_14671af20 { union { struct class_14671af20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671af20 
#ifdef __cplusplus
struct class_14671af20 * ctor(); struct class_14671af20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671af20) == 352, "");
#define FD_FIELDS_class_14671b390 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671b390 { union { struct class_14671b390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b390 
#ifdef __cplusplus
struct class_14671b390 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b390) == 24, "");

struct class_14671af20;

extern const uint8_t g_14671af20[];


#ifdef __cplusplus
}
#endif
