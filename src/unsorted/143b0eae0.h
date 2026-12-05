#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528f10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528f10_vtbl { FD_SLOTS_class_146528f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528f10_vtbl) == 32, "");
#define FD_FIELDS_class_146528f10 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[13]; \
    uint64_t f0x1d_64;
struct class_146528f10 { union { struct class_146528f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528f10 
#ifdef __cplusplus
struct class_146528f10 * ctor(); struct class_146528f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528f10) == 37, "");

struct class_146528f10;

extern const uint8_t g_146528f10[];


#ifdef __cplusplus
}
#endif
