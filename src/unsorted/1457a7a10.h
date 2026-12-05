#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c870 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c870_vtbl { FD_SLOTS_class_14632c870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c870_vtbl) == 48, "");
#define FD_FIELDS_class_14632c870 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[24];
struct class_14632c870 { union { struct class_14632c870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c870 
#ifdef __cplusplus
struct class_14632c870 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c870) == 48, "");

struct class_14632c870;

extern const uint8_t g_14632c870[];


#ifdef __cplusplus
}
#endif
