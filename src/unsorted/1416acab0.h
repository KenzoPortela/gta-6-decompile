#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416acab0_32 s_14056f5c0_33

#define FD_SLOTS_class_14671d2a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d2a0_vtbl { FD_SLOTS_class_14671d2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d2a0_vtbl) == 40, "");
#define FD_FIELDS_class_14671d270 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_14671d270 { union { struct class_14671d270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d270 
#ifdef __cplusplus
struct class_14671d270 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d270) == 64, "");
#define FD_FIELDS_class_14671d2a0 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[16]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;
struct class_14671d2a0 { union { struct class_14671d2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d2a0 
#ifdef __cplusplus
struct class_14671d2a0 * ctor(); struct class_14671d2a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d2a0) == 128, "");

struct class_14671d2a0;

extern const uint8_t g_14671d2a0[];


#ifdef __cplusplus
}
#endif
