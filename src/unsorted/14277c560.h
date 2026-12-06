#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea3d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea3d0_vtbl { FD_SLOTS_class_1462ea3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3d0_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea3d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1462ea3d0 { union { struct class_1462ea3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea3d0 
#ifdef __cplusplus
struct class_1462ea3d0 * ctor(); struct class_1462ea3d0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3d0) == 24, "");

struct class_1462ea3d0;

struct class_1462ea3d0 *sub_14277c560(void);

#ifdef __cplusplus
}
#endif
