#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c6c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c6c0_vtbl { FD_SLOTS_class_14632c6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c6c0_vtbl) == 48, "");
#define FD_FIELDS_class_14632c6c0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16; \
    uint8_t _pad_0x3c[4];
struct class_14632c6c0 { union { struct class_14632c6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c6c0 
#ifdef __cplusplus
struct class_14632c6c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c6c0) == 64, "");

struct class_14632c6c0;

extern const uint8_t g_14632c6c0[];


#ifdef __cplusplus
}
#endif
