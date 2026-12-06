#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f3c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f3c0_vtbl { FD_SLOTS_class_14655f3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3c0_vtbl) == 16, "");
#define FD_SLOTS_class_146560780 FD_SLOTS_class_14655f3c0
struct class_146560780_vtbl { FD_SLOTS_class_146560780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560780_vtbl) == 16, "");
#define FD_FIELDS_class_14655f3c0 \
    uint64_t f0x8_64;
struct class_14655f3c0 { union { struct class_14655f3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f3c0 
#ifdef __cplusplus
struct class_14655f3c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3c0) == 16, "");
#define FD_FIELDS_class_146560780 FD_FIELDS_class_14655f3c0 \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146560780 { union { struct class_146560780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560780) == 32, "");

struct class_146560780;

extern const uint8_t g_146560780[];

struct class_146560780 *sub_143ed13f0(void);
void sub_143ed1430(uint64_t a1, struct class_146560780 *a2);

#ifdef __cplusplus
}
#endif
