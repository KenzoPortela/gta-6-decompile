#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464775a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1464775a0_vtbl { FD_SLOTS_class_1464775a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464775a0_vtbl) == 72, "");
#define FD_FIELDS_class_1464775a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464775a0 { union { struct class_1464775a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464775a0 
#ifdef __cplusplus
struct class_146477120 * vf1(uint64_t a2); struct class_1464775a0 * ctor(); struct class_1464775a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464775a0) == 32, "");
#define s_141bb18e0_32 class_146628a10

struct class_146477120;
struct class_1464775a0;

extern const uint8_t g_146477120[];


#ifdef __cplusplus
}
#endif
