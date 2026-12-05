#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461f6570 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461f6570_vtbl { FD_SLOTS_class_1461f6570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6570_vtbl) == 48, "");
#define FD_FIELDS_class_1461f6570 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_1461f6570 { union { struct class_1461f6570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6570 
#ifdef __cplusplus
struct class_1461f6570 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6570) == 88, "");

struct class_1461f6570;

extern const uint8_t g_1461f6570[];


#ifdef __cplusplus
}
#endif
