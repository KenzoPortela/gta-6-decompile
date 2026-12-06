#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bf808 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf808_vtbl { FD_SLOTS_class_1461bf808 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf808_vtbl) == 16, "");
#define FD_FIELDS_class_1461bf808 \
    uint8_t _pad_0x8[56];
struct class_1461bf808 { union { struct class_1461bf808_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf808 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf808) == 64, "");

struct class_1461bf808;

extern const uint8_t g_1461bf808[];

struct class_1461bf808 *sub_142322550(void);
void sub_142322590(uint64_t a1, struct class_1461bf808 *a2);

#ifdef __cplusplus
}
#endif
