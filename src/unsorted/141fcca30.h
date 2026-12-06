#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633fc80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633fc80_vtbl { FD_SLOTS_class_14633fc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fc80_vtbl) == 32, "");
#define FD_FIELDS_class_14633fc80 \
    uint64_t f0x8_64;
struct class_14633fc80 { union { struct class_14633fc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fc80) == 16, "");

struct class_14633fc80;

extern const uint8_t g_14633fc80[];

struct class_14633fc80 *sub_141fcca30(void);

#ifdef __cplusplus
}
#endif
