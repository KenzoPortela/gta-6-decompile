#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c120_vtbl { FD_SLOTS_class_14632c120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c120_vtbl) == 48, "");
#define FD_FIELDS_class_14632c120 \
    uint64_t f0x8_64;
struct class_14632c120 { union { struct class_14632c120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c120) == 16, "");

struct class_14632c120;

extern const uint8_t g_14632c120[];

struct class_14632c120 *sub_142ae8a50(void);
void sub_142ae8a80(uint64_t a1, struct class_14632c120 *a2);

#ifdef __cplusplus
}
#endif
