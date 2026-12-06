#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631ca70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14631ca70_vtbl { FD_SLOTS_class_14631ca70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ca70_vtbl) == 32, "");
#define FD_FIELDS_class_14631ca70 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14631ca70 { union { struct class_14631ca70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ca70 
#ifdef __cplusplus
struct class_14674ac30 * vf1(); void vf2(struct s_140eb34f0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ca70) == 24, "");

struct class_14631ca70;

extern const uint8_t g_14631ca70[];

void sub_142a23ca0(uint64_t a1, struct class_14631ca70 *a2);

#ifdef __cplusplus
}
#endif
