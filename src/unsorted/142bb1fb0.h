#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14633d660_vtbl { FD_SLOTS_class_14633d660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d660_vtbl) == 56, "");
#define FD_FIELDS_class_14633d660 \
    uint8_t _pad_0x8[16];
struct class_14633d660 { union { struct class_14633d660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d660) == 24, "");

struct class_14633d660;

extern const uint8_t g_14633d660[];

struct class_14633d660 *sub_142bb1fb0(void);
void sub_142bb1fe0(uint64_t a1, struct class_14633d660 *a2);

#ifdef __cplusplus
}
#endif
