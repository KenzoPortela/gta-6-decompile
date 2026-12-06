#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559840_vtbl { FD_SLOTS_class_146559840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559840_vtbl) == 32, "");
#define FD_FIELDS_class_146559840 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146559840 { union { struct class_146559840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559840 
#ifdef __cplusplus
struct class_146559840 * ctor(); struct class_146559840 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559840) == 32, "");

struct class_146559840;

struct class_146559840 *sub_143e29730(void);

#ifdef __cplusplus
}
#endif
