#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324390_vtbl { FD_SLOTS_class_146324390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324390_vtbl) == 48, "");
#define FD_FIELDS_class_146324390 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[22];
struct class_146324390 { union { struct class_146324390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324390 
#ifdef __cplusplus
struct class_146324390 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324390) == 32, "");

struct class_146324390;

extern const uint8_t g_146324390[];

struct class_146324390 *sub_14594dff0(void);

#ifdef __cplusplus
}
#endif
