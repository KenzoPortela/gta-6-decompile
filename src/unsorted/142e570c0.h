#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638beb0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14638beb0_vtbl { FD_SLOTS_class_14638beb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638beb0_vtbl) == 16, "");
#define FD_SLOTS_class_1465121c0 FD_SLOTS_class_14638beb0
struct class_1465121c0_vtbl { FD_SLOTS_class_1465121c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465121c0_vtbl) == 16, "");
#define FD_FIELDS_class_14638beb0 \
    uint64_t f0x8_64;
struct class_14638beb0 { union { struct class_14638beb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638beb0 
#ifdef __cplusplus
struct class_14638beb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638beb0) == 16, "");
#define FD_FIELDS_class_1465121c0 FD_FIELDS_class_14638beb0
struct class_1465121c0 { union { struct class_1465121c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465121c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465121c0) == 16, "");

struct class_1465121c0;

extern const uint8_t g_1465121c0[];

void sub_142e570c0(uint64_t a1, struct class_1465121c0 *a2);

#ifdef __cplusplus
}
#endif
