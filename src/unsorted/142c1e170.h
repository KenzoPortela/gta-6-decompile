#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634d000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14634d000_vtbl { FD_SLOTS_class_14634d000 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d000_vtbl) == 24, "");
#define FD_FIELDS_class_14634d000 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14634d000 { union { struct class_14634d000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d000 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d000) == 32, "");

struct class_14634d000;

extern const uint8_t g_14634d000[];

struct class_14634d000 *sub_142c1e170(void);

#ifdef __cplusplus
}
#endif
