#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324c40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324c40_vtbl { FD_SLOTS_class_146324c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324c40_vtbl) == 48, "");
#define FD_FIELDS_class_146324c40 \
    uint8_t _pad_0x8[16];
struct class_146324c40 { union { struct class_146324c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324c40 
#ifdef __cplusplus
struct class_146324c40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324c40) == 24, "");

struct class_146324c40;

struct class_146324c40 *sub_142ad9860(void);

#ifdef __cplusplus
}
#endif
