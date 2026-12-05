#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0090 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0090_vtbl { FD_SLOTS_class_1465d0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0090_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0090 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1]; \
    uint64_t f0x18_64;
struct class_1465d0090 { union { struct class_1465d0090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0090 
#ifdef __cplusplus
struct class_1465d0090 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0090) == 32, "");

struct class_1465d00e0;

extern const uint8_t g_1465d00e0[];


#ifdef __cplusplus
}
#endif
