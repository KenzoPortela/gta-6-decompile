#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461dcdd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1461dcdd0_vtbl { FD_SLOTS_class_1461dcdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcdd0_vtbl) == 24, "");
#define FD_FIELDS_class_1461dcdd0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[168]; \
    uint64_t f0xb8_64;
struct class_1461dcdd0 { union { struct class_1461dcdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcdd0 
#ifdef __cplusplus
struct class_1461dcdd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcdd0) == 192, "");

struct class_1461dcdd0;


#ifdef __cplusplus
}
#endif
