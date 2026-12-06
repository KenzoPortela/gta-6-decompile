#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324480 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146324480_vtbl { FD_SLOTS_class_146324480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324480_vtbl) == 16, "");
#define FD_FIELDS_class_146324480 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146324480 { union { struct class_146324480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324480 
#ifdef __cplusplus
struct class_146324480 * ctor(); struct class_146324480 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324480) == 24, "");

struct class_146324480;

struct class_146324480 *sub_142ae4320(void);

#ifdef __cplusplus
}
#endif
