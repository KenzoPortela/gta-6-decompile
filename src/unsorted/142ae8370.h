#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c330_vtbl { FD_SLOTS_class_14632c330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c330_vtbl) == 48, "");
#define FD_FIELDS_class_14632c330 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14632c330 { union { struct class_14632c330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c330 
#ifdef __cplusplus
struct class_14632c330 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c330) == 24, "");

struct class_14632c330;

extern const uint8_t g_14632c330[];

struct class_14632c330 *sub_142ae8370(void);
void sub_142ae83a0(uint64_t a1, struct class_14632c330 *a2);

#ifdef __cplusplus
}
#endif
