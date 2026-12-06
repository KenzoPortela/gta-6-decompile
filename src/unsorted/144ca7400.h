#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dff8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671dff8_vtbl { FD_SLOTS_class_14671dff8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dff8_vtbl) == 16, "");
#define FD_FIELDS_class_14671dff8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14671dff8 { union { struct class_14671dff8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dff8 
#ifdef __cplusplus
struct class_14671dff8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dff8) == 24, "");

struct class_14671dff8;

extern const uint8_t g_14671dff8[];

struct class_14671dff8 *sub_144ca7400(void);
void sub_144ca7440(uint64_t a1, struct class_14671dff8 *a2);

#ifdef __cplusplus
}
#endif
