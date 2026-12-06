#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720808 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720808_vtbl { FD_SLOTS_class_146720808 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720808_vtbl) == 16, "");
#define FD_FIELDS_class_146720808
struct class_146720808 { union { struct class_146720808_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720808 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720808) == 8, "");

struct class_146720808;

extern const uint8_t g_146720808[];

struct class_146720808 *sub_144cae570(void);
void sub_144cae5a0(uint64_t a1, struct class_146720808 *a2);

#ifdef __cplusplus
}
#endif
