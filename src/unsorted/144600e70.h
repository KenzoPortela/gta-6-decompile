#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650030 \
    fn_t vf0; \
    fn_t vf1;
struct class_146650030_vtbl { FD_SLOTS_class_146650030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650030_vtbl) == 16, "");
#define FD_FIELDS_class_146650030
struct class_146650030 { union { struct class_146650030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650030) == 8, "");

struct class_146650030;

extern const uint8_t g_146650030[];

struct class_146650030 *sub_144600e70(void);

#ifdef __cplusplus
}
#endif
