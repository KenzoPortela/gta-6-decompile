#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323d10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146323d10_vtbl { FD_SLOTS_class_146323d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323d10_vtbl) == 32, "");
#define FD_SLOTS_class_14632c8e0 FD_SLOTS_class_146323d10
struct class_14632c8e0_vtbl { FD_SLOTS_class_14632c8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8e0_vtbl) == 32, "");
#define FD_FIELDS_class_146323d10 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8;
struct class_146323d10 { union { struct class_146323d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323d10 
#ifdef __cplusplus
struct class_146323d10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323d10) == 17, "");
#define FD_FIELDS_class_14632c8e0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7];
struct class_14632c8e0 { union { struct class_14632c8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8e0) == 24, "");

struct class_14632c8e0;

extern const uint8_t g_14632c8e0[];

struct class_14632c8e0 *sub_142ae5770(void);

#ifdef __cplusplus
}
#endif
