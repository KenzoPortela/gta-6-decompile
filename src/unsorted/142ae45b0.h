#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632cb40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632cb40_vtbl { FD_SLOTS_class_14632cb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632cb40_vtbl) == 48, "");
#define FD_FIELDS_class_14632cb40
struct class_14632cb40 { union { struct class_14632cb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632cb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632cb40) == 8, "");

struct class_14632cb40;

extern const uint8_t g_14632cb40[];

struct class_14632cb40 *sub_142ae45b0(void);

#ifdef __cplusplus
}
#endif
