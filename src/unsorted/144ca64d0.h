#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e0d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671e0d0_vtbl { FD_SLOTS_class_14671e0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0d0_vtbl) == 16, "");
#define FD_FIELDS_class_14671e0d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671e0d0 { union { struct class_14671e0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e0d0 
#ifdef __cplusplus
struct class_14671e0d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0d0) == 24, "");

struct class_14671e0d0;

extern const uint8_t g_14671e0d0[];

struct class_14671e0d0 *sub_144ca64d0(void);
void sub_144ca6510(uint64_t a1, struct class_14671e0d0 *a2);

#ifdef __cplusplus
}
#endif
