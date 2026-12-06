#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e110 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671e110_vtbl { FD_SLOTS_class_14671e110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e110_vtbl) == 16, "");
#define FD_FIELDS_class_14671e110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671e110 { union { struct class_14671e110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e110) == 16, "");

struct class_14671e110;

extern const uint8_t g_14671e110[];

struct class_14671e110 *sub_144ca5be0(void);
void sub_144ca5c10(uint64_t a1, struct class_14671e110 *a2);

#ifdef __cplusplus
}
#endif
