#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324c10_vtbl { FD_SLOTS_class_146324c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324c10_vtbl) == 48, "");
#define FD_FIELDS_class_146324c10 \
    uint8_t _pad_0x8[112]; \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[6];
struct class_146324c10 { union { struct class_146324c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324c10 
#ifdef __cplusplus
struct class_146324c10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324c10) == 128, "");

struct class_146324c10;

struct class_146324c10 *sub_142ad98e0(void);

#ifdef __cplusplus
}
#endif
