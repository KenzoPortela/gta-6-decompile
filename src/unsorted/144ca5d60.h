#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cf78 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671cf78_vtbl { FD_SLOTS_class_14671cf78 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf78_vtbl) == 16, "");
#define FD_SLOTS_class_14671e100 FD_SLOTS_class_14671cf78
struct class_14671e100_vtbl { FD_SLOTS_class_14671e100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e100_vtbl) == 16, "");
#define FD_FIELDS_class_14671cf78 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_14671cf78 { union { struct class_14671cf78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cf78 
#ifdef __cplusplus
struct class_14671cf78 * ctor(); struct class_14671cf78 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf78) == 24, "");
#define FD_FIELDS_class_14671e100 FD_FIELDS_class_14671cf78 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671e100 { union { struct class_14671e100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e100) == 32, "");

struct class_14671e100;

extern const uint8_t g_14671e100[];

struct class_14671e100 *sub_144ca5d60(void);
void sub_144ca5da0(uint64_t a1, struct class_14671e100 *a2);

#ifdef __cplusplus
}
#endif
