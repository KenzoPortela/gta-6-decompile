#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bf820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461bf820_vtbl { FD_SLOTS_class_1461bf820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf820_vtbl) == 48, "");
#define FD_FIELDS_class_1461bf820 \
    uint8_t _pad_0x8[56];
struct class_1461bf820 { union { struct class_1461bf820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf820) == 64, "");

struct class_1461bf820;

extern const uint8_t g_1461bf820[];

struct class_1461bf820 *sub_142322470(void);
void sub_1423224b0(uint64_t a1, struct class_1461bf820 *a2);

#ifdef __cplusplus
}
#endif
