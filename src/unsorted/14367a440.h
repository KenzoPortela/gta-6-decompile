#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488c20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146488c20_vtbl { FD_SLOTS_class_146488c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488c20_vtbl) == 72, "");
#define FD_FIELDS_class_146488c20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146488c20 { union { struct class_146488c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488c20 
#ifdef __cplusplus
struct class_146488c20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488c20) == 32, "");

struct class_146488c20;

extern const uint8_t g_146488c20[];

void sub_14367a440(uint64_t a1, struct class_146488c20 *a2);

#ifdef __cplusplus
}
#endif
