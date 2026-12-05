#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146663290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146663290_vtbl { FD_SLOTS_class_146663290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663290_vtbl) == 48, "");
#define FD_FIELDS_class_146663290
struct class_146663290 { union { struct class_146663290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663290) == 8, "");

struct class_146663290;
#define s_1410244e0_0 class_14638e010
struct class_14638e010;

extern const uint8_t g_146663290[];

int8_t sub_1446a5850(struct s_1410244e0_0 *a1);
struct class_146663290 *sub_1446a58a0(uint64_t a1, struct class_146663290 *a2);

#ifdef __cplusplus
}
#endif
