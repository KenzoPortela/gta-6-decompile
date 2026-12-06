#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d5aa0_vtbl { FD_SLOTS_class_1465d5aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5aa0_vtbl) == 24, "");
#define FD_FIELDS_class_1465d5aa0
struct class_1465d5aa0 { union { struct class_1465d5aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5aa0) == 8, "");

struct class_1465d5aa0;

extern const uint8_t g_1465d5aa0[];

struct class_1465d5aa0 *sub_1442ec7b0(void);

#ifdef __cplusplus
}
#endif
