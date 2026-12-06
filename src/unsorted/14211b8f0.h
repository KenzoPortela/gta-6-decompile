#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667fa20 \
    fn_t vf0;
struct class_14667fa20_vtbl { FD_SLOTS_class_14667fa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa20_vtbl) == 8, "");
#define FD_FIELDS_class_14667fa20 \
    uint32_t f0x8_32;
struct class_14667fa20 { union { struct class_14667fa20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fa20 
#ifdef __cplusplus
struct class_14667fa20 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa20) == 12, "");

struct class_14667fa20;

extern const uint8_t g_14667fa20[];

struct class_14667fa20 *class_14667ed10__vf23(void);

#ifdef __cplusplus
}
#endif
