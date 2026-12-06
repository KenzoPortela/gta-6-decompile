#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668da10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668da10_vtbl { FD_SLOTS_class_14668da10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668da10_vtbl) == 32, "");
#define FD_FIELDS_class_14668da10 \
    uint8_t _pad_0x8[41]; \
    uint8_t f0x31_8; \
    uint8_t _pad_0x32[6]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[3]; \
    uint64_t f0x3c_64; \
    uint8_t f0x44_8; \
    uint8_t _pad_0x45[27]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    uint64_t f0x64_64; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[8];
struct class_14668da10 { union { struct class_14668da10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668da10 
#ifdef __cplusplus
struct class_14668da10 * ctor(); struct class_14668da10 * deleting_dtor(uint32_t a2); struct class_14670d8b0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668da10) == 144, "");

struct class_14668da10;
struct class_14670d8b0;

extern const uint8_t g_14670d8b0[];


#ifdef __cplusplus
}
#endif
