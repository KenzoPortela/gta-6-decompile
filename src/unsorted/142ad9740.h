#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324e80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324e80_vtbl { FD_SLOTS_class_146324e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324e80_vtbl) == 48, "");
#define FD_FIELDS_class_146324e80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[3]; \
    uint32_t f0x3c_32;
struct class_146324e80 { union { struct class_146324e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324e80 
#ifdef __cplusplus
struct class_146324e80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324e80) == 64, "");

struct class_146324e80;

struct class_146324e80 *sub_142ad9740(void);

#ifdef __cplusplus
}
#endif
