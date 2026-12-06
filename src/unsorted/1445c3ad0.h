#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146638348 \
    fn_t vf0; \
    fn_t vf1;
struct class_146638348_vtbl { FD_SLOTS_class_146638348 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638348_vtbl) == 16, "");
#define FD_FIELDS_class_146638348
struct class_146638348 { union { struct class_146638348_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638348 
#ifdef __cplusplus
struct class_146638360 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638348) == 8, "");

struct class_146638348;
struct class_146638360;

extern const uint8_t g_146638358[];


#ifdef __cplusplus
}
#endif
