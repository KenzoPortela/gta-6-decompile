#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e2e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671e2e0_vtbl { FD_SLOTS_class_14671e2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e2e0_vtbl) == 24, "");
#define FD_FIELDS_class_14671e2e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671e2e0 { union { struct class_14671e2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e2e0) == 24, "");

struct class_14671e2e0;

extern const uint8_t g_14671e2e0[];

struct class_14671e2e0 *sub_144ca3390(void);

#ifdef __cplusplus
}
#endif
