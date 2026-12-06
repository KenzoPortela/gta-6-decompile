#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693bf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146693bf0_vtbl { FD_SLOTS_class_146693bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693bf0_vtbl) == 40, "");
#define FD_FIELDS_class_146693bf0
struct class_146693bf0 { union { struct class_146693bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693bf0) == 8, "");

struct class_146693bf0;

extern const uint8_t g_146693bf0[];

struct class_146693bf0 *sub_1448ca9e0(void);
void sub_1448caa10(uint64_t a1, struct class_146693bf0 *a2);

#ifdef __cplusplus
}
#endif
