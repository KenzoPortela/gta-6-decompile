#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cd40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671cd40_vtbl { FD_SLOTS_class_14671cd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd40_vtbl) == 24, "");
#define FD_FIELDS_class_14671cd40 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671cd40 { union { struct class_14671cd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd40 
#ifdef __cplusplus
struct class_14671cd40 * ctor(); struct class_14671cd40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd40) == 32, "");

struct class_14671cd40;

extern const uint8_t g_14671cd40[];

struct class_14671cd40 *sub_144ca74a0(void);
void sub_144ca74d0(uint64_t a1, struct class_14671cd40 *a2);

#ifdef __cplusplus
}
#endif
