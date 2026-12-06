#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655b728 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655b728_vtbl { FD_SLOTS_class_14655b728 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b728_vtbl) == 16, "");
#define FD_FIELDS_class_14655b728
struct class_14655b728 { union { struct class_14655b728_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b728 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b728) == 8, "");

struct class_14655b728;

extern const uint8_t g_14655b728[];

struct class_14655b728 *sub_143e26ce0(void);
void sub_143e26d10(uint64_t a1, struct class_14655b728 *a2);

#ifdef __cplusplus
}
#endif
