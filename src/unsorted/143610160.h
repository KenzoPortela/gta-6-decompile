#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146477640_vtbl { FD_SLOTS_class_146477640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477640_vtbl) == 72, "");
#define FD_FIELDS_class_146477640 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146477640 { union { struct class_146477640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477640 
#ifdef __cplusplus
struct class_1464771e0 * vf1(uint64_t a2); struct class_146477640 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477640) == 32, "");

struct class_146477640;

struct class_146477640 *sub_143610160(void);

#ifdef __cplusplus
}
#endif
