#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693378 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693378_vtbl { FD_SLOTS_class_146693378 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693378_vtbl) == 16, "");
#define FD_FIELDS_class_146693378
struct class_146693378 { union { struct class_146693378_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693378 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693378) == 8, "");

struct class_146693378;

extern const uint8_t g_146693378[];

struct class_146693378 *sub_1448d5f90(void);
void sub_1448d5fc0(uint64_t a1, struct class_146693378 *a2);

#ifdef __cplusplus
}
#endif
