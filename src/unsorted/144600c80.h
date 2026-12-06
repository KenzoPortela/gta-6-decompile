#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650070 \
    fn_t vf0; \
    fn_t vf1;
struct class_146650070_vtbl { FD_SLOTS_class_146650070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650070_vtbl) == 16, "");
#define FD_FIELDS_class_146650070 \
    uint8_t _pad_0x8[16];
struct class_146650070 { union { struct class_146650070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650070) == 24, "");

struct class_146650070;

extern const uint8_t g_146650070[];

struct class_146650070 *sub_144600c80(void);

#ifdef __cplusplus
}
#endif
