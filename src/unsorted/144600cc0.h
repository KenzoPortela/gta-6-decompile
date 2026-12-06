#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650060 \
    fn_t vf0; \
    fn_t vf1;
struct class_146650060_vtbl { FD_SLOTS_class_146650060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650060_vtbl) == 16, "");
#define FD_FIELDS_class_146650060 \
    uint8_t _pad_0x8[16];
struct class_146650060 { union { struct class_146650060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650060) == 24, "");

struct class_146650060;

extern const uint8_t g_146650060[];

struct class_146650060 *sub_144600cc0(void);
void sub_144600d00(uint64_t a1, struct class_146650060 *a2);

#ifdef __cplusplus
}
#endif
