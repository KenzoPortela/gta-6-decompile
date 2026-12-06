#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720818 \
    fn_t vf0; \
    fn_t vf1;
struct class_146720818_vtbl { FD_SLOTS_class_146720818 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720818_vtbl) == 16, "");
#define FD_FIELDS_class_146720818
struct class_146720818 { union { struct class_146720818_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720818 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720818) == 8, "");

struct class_146720818;

extern const uint8_t g_146720818[];

struct class_146720818 *sub_144cae540(void);

#ifdef __cplusplus
}
#endif
