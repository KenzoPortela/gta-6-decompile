#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146476310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476310_vtbl { FD_SLOTS_class_146476310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476310_vtbl) == 72, "");
#define FD_FIELDS_class_146476310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_146476310 { union { struct class_146476310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476310 
#ifdef __cplusplus
struct class_146476310 * ctor(); uint64_t vf1(struct s_143613020_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476310) == 32, "");

struct class_146476310;

struct class_146476310 *sub_143612ff0(void);

#ifdef __cplusplus
}
#endif
