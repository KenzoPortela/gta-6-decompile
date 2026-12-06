#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b44a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b44a8_vtbl { FD_SLOTS_class_1463b44a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44a8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b44a8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_1463b44a8 { union { struct class_1463b44a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b44a8 
#ifdef __cplusplus
struct class_1463b44a8 * ctor(); struct class_1463b44a8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44a8) == 112, "");

struct class_1463b44a8;

extern const uint8_t g_1463b44a8[];

struct class_1463b44a8 *sub_14193b780(void);

#ifdef __cplusplus
}
#endif
