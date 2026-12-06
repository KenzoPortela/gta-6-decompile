#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324e50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324e50_vtbl { FD_SLOTS_class_146324e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324e50_vtbl) == 48, "");
#define FD_FIELDS_class_146324e50 \
    uint8_t _pad_0x8[56];
struct class_146324e50 { union { struct class_146324e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324e50 
#ifdef __cplusplus
struct class_146324e50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324e50) == 64, "");

struct class_146324e50;

struct class_146324e50 *sub_142ad9790(void);

#ifdef __cplusplus
}
#endif
