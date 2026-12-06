#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631a7f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14631a7f0_vtbl { FD_SLOTS_class_14631a7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a7f0_vtbl) == 24, "");
#define FD_FIELDS_class_14631a7f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14631a7f0 { union { struct class_14631a7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a7f0) == 24, "");

struct class_14631a7f0;

extern const uint8_t g_14631a7f0[];
extern const uint8_t g_14631a810[];

struct class_14631a7f0 *sub_142a45880(void);
void sub_142a458c0(uint64_t a1, struct class_14631a7f0 *a2);

#ifdef __cplusplus
}
#endif
