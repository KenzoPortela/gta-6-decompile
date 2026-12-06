#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fc770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc770_vtbl { FD_SLOTS_class_1461fc770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc770_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc770 \
    uint8_t _pad_0x8[24];
struct class_1461fc770 { union { struct class_1461fc770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc770) == 32, "");

struct class_1461fc770;

extern const uint8_t g_1461fc770[];

struct class_1461fc770 *sub_141f821a0(void);

#ifdef __cplusplus
}
#endif
