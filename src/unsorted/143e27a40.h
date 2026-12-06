#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655bba0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bba0_vtbl { FD_SLOTS_class_14655bba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bba0_vtbl) == 32, "");
#define FD_FIELDS_class_14655bba0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_14655bba0 { union { struct class_14655bba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bba0 
#ifdef __cplusplus
struct class_14655bba0 * deleting_dtor(uint32_t a2); struct class_14655bba0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bba0) == 24, "");

struct class_14655bba0;

extern const uint8_t g_14655bba0[];

struct class_14655bba0 *sub_143e27a40(void);

#ifdef __cplusplus
}
#endif
