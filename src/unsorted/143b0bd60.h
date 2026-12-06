#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528df0_vtbl { FD_SLOTS_class_146528df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528df0_vtbl) == 32, "");
#define FD_FIELDS_class_146528df0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_146528df0 { union { struct class_146528df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528df0 
#ifdef __cplusplus
struct class_146528df0 * ctor(); struct class_146528df0 * vf0(uint32_t a2); struct s_140126df0_0 * vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528df0) == 24, "");

struct class_146528df0;

extern const uint8_t g_146528df0[];


#ifdef __cplusplus
}
#endif
