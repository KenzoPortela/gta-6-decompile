#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650040 \
    fn_t vf0; \
    fn_t vf1;
struct class_146650040_vtbl { FD_SLOTS_class_146650040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650040_vtbl) == 16, "");
#define FD_FIELDS_class_146650040
struct class_146650040 { union { struct class_146650040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650040) == 8, "");

struct class_146650040;

extern const uint8_t g_146650040[];

struct class_146650040 *sub_144600dd0(void);

#ifdef __cplusplus
}
#endif
