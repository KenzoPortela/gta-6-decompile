#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652ce50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652ce50_vtbl { FD_SLOTS_class_14652ce50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ce50_vtbl) == 48, "");
#define FD_FIELDS_class_14652ce50 \
    uint8_t _pad_0x8[16];
struct class_14652ce50 { union { struct class_14652ce50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652ce50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ce50) == 24, "");

struct class_14652ce50;

extern const uint8_t g_14652ce50[];

struct class_14652ce50 *sub_143b63720(void);

#ifdef __cplusplus
}
#endif
