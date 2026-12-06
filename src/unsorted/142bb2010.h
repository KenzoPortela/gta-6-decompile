#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d630 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14633d630_vtbl { FD_SLOTS_class_14633d630 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d630_vtbl) == 48, "");
#define FD_FIELDS_class_14633d630 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14633d630 { union { struct class_14633d630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d630 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d630) == 24, "");

struct class_14633d630;

extern const uint8_t g_14633d630[];

struct class_14633d630 *sub_142bb2010(void);
void sub_142bb2040(uint64_t a1, struct class_14633d630 *a2);

#ifdef __cplusplus
}
#endif
