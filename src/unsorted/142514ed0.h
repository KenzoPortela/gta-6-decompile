#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fc740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc740_vtbl { FD_SLOTS_class_1461fc740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc740_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc740 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1461fc740 { union { struct class_1461fc740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc740) == 32, "");

struct class_1461fc740;

extern const uint8_t g_1461fc740[];

void sub_142514ed0(uint64_t a1, struct class_1461fc740 *a2);

#ifdef __cplusplus
}
#endif
