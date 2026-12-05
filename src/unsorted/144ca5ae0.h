#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d730 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671d730_vtbl { FD_SLOTS_class_14671d730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d730_vtbl) == 16, "");
#define FD_FIELDS_class_14671d730
struct class_14671d730 { union { struct class_14671d730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d730 
#ifdef __cplusplus
struct class_14671d730 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d730) == 8, "");

struct class_14659e650;
struct class_14671d730;

extern const uint8_t g_14671d730[];

struct class_14671d730 *sub_144ca5ae0(struct class_14671d730 *a1, uint32_t a2);
struct class_14659e650 *class_14671e120__vf1(void);

#ifdef __cplusplus
}
#endif
