#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe810 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe810_vtbl { FD_SLOTS_class_1462fe810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe810_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe810 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1462fe810 { union { struct class_1462fe810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe810 
#ifdef __cplusplus
struct class_1462fe810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe810) == 32, "");

struct class_1462fe810;

extern const uint8_t g_1462fe810[];

struct class_1462fe810 *sub_1428c3c20(void);
void sub_1428c3c60(uint64_t a1, struct class_1462fe810 *a2);

#ifdef __cplusplus
}
#endif
