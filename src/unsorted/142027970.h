#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641abf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641abf0_vtbl { FD_SLOTS_class_14641abf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641abf0_vtbl) == 24, "");
#define FD_FIELDS_class_14641abf0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14641abf0 { union { struct class_14641abf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641abf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641abf0) == 24, "");

struct class_14641abf0;

extern const uint8_t g_14641abf0[];

struct class_14641abf0 *sub_142027970(void);

#ifdef __cplusplus
}
#endif
