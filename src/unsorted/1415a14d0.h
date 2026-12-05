#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ec90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ec90_vtbl { FD_SLOTS_class_14633ec90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec90_vtbl) == 40, "");
#define FD_FIELDS_class_14633ec90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14633ec90 { union { struct class_14633ec90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ec90 
#ifdef __cplusplus
struct class_14633ec90 * ctor(); struct class_14633ec90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec90) == 32, "");

struct class_14633ec90;

extern const uint8_t g_14633ec90[];

void sub_1415a14d0(uint64_t a1, struct class_14633ec90 *a2);

#ifdef __cplusplus
}
#endif
