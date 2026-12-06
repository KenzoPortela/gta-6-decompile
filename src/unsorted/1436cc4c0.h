#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625a80_vtbl { FD_SLOTS_class_146625a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625a80_vtbl) == 48, "");
#define FD_FIELDS_class_146625a80 \
    uint64_t f0x8_64;
struct class_146625a80 { union { struct class_146625a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625a80 
#ifdef __cplusplus
uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625a80) == 16, "");

struct class_146625a80;

extern const uint8_t g_146625a80[];

struct class_146625a80 *sub_1436cc4c0(void);

#ifdef __cplusplus
}
#endif
