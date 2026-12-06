#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14636fc40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14636fc40_vtbl { FD_SLOTS_class_14636fc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fc40_vtbl) == 48, "");
#define FD_FIELDS_class_14636fc40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14636fc40 { union { struct class_14636fc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fc40 
#ifdef __cplusplus
struct class_14636aee0 * vf1(); struct class_14636fc40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fc40) == 24, "");

struct class_14636fc40;

struct class_14636fc40 *sub_142d2a670(void);

#ifdef __cplusplus
}
#endif
