#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14636fc10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14636fc10_vtbl { FD_SLOTS_class_14636fc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fc10_vtbl) == 48, "");
#define FD_FIELDS_class_14636fc10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14636fc10 { union { struct class_14636fc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fc10 
#ifdef __cplusplus
struct class_14636ace0 * vf1(); struct class_14636fc10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fc10) == 24, "");

struct class_14636fc10;

struct class_14636fc10 *sub_142d2a8c0(void);

#ifdef __cplusplus
}
#endif
