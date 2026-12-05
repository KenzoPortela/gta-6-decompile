#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637fe88 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14637fe88_vtbl { FD_SLOTS_class_14637fe88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637fe88_vtbl) == 16, "");
#define FD_SLOTS_class_14637fe98 FD_SLOTS_class_14637fe88
struct class_14637fe98_vtbl { FD_SLOTS_class_14637fe98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637fe98_vtbl) == 16, "");
#define FD_FIELDS_class_14637fe88 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14637fe88 { union { struct class_14637fe88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637fe88 
#ifdef __cplusplus
struct class_14637fe88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637fe88) == 48, "");
#define FD_FIELDS_class_14637fe98 FD_FIELDS_class_14637fe88 \
    uint64_t f0x30_64;
struct class_14637fe98 { union { struct class_14637fe98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637fe98 
#ifdef __cplusplus
struct class_14637fe98 * ctor(); struct class_14637fe98 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637fe98) == 56, "");

struct class_14637fe98;

extern const uint8_t g_14637fe98[];

void sub_141494ec0(uint64_t a1, struct class_14637fe98 *a2);

#ifdef __cplusplus
}
#endif
