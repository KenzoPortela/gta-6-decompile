#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c9d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634c9d0_vtbl { FD_SLOTS_class_14634c9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c9d0_vtbl) == 40, "");
#define FD_FIELDS_class_14634c9d0
struct class_14634c9d0 { union { struct class_14634c9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c9d0) == 8, "");

struct class_14634c9d0;

extern const uint8_t g_14634c9d0[];

struct class_14634c9d0 *sub_142c296d0(void);
void sub_142c29700(uint64_t a1, struct class_14634c9d0 *a2);

#ifdef __cplusplus
}
#endif
