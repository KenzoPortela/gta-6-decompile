#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633d600_vtbl { FD_SLOTS_class_14633d600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d600_vtbl) == 40, "");
#define FD_FIELDS_class_14633d600 \
    uint64_t f0x8_64;
struct class_14633d600 { union { struct class_14633d600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d600) == 16, "");

struct class_14633d600;

extern const uint8_t g_14633d600[];

struct class_14633d600 *sub_142bb2070(void);
void sub_142bb20a0(uint64_t a1, struct class_14633d600 *a2);

#ifdef __cplusplus
}
#endif
