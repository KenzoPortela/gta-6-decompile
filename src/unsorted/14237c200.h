#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cd770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cd770_vtbl { FD_SLOTS_class_1461cd770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd770_vtbl) == 48, "");
#define FD_FIELDS_class_1461cd770 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461cd770 { union { struct class_1461cd770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd770) == 16, "");

struct class_1461cd770;

extern const uint8_t g_1461cd770[];

struct class_1461cd770 *sub_14237c200(void);
void sub_14237c230(uint64_t a1, struct class_1461cd770 *a2);

#ifdef __cplusplus
}
#endif
