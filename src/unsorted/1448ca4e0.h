#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693c18 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693c18_vtbl { FD_SLOTS_class_146693c18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693c18_vtbl) == 16, "");
#define FD_FIELDS_class_146693c18
struct class_146693c18 { union { struct class_146693c18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693c18 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693c18) == 8, "");

struct class_146693c18;

extern const uint8_t g_146693c18[];

struct class_146693c18 *sub_1448ca4e0(void);
void sub_1448ca510(uint64_t a1, struct class_146693c18 *a2);

#ifdef __cplusplus
}
#endif
