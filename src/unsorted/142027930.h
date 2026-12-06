#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641ac30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ac30_vtbl { FD_SLOTS_class_14641ac30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac30_vtbl) == 24, "");
#define FD_FIELDS_class_14641ac30 \
    uint64_t f0x8_64;
struct class_14641ac30 { union { struct class_14641ac30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ac30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac30) == 16, "");

struct class_14641ac30;

extern const uint8_t g_14641ac30[];

struct class_14641ac30 *sub_142027930(void);

#ifdef __cplusplus
}
#endif
