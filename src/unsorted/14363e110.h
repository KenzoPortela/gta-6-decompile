#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464841a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1464841a0_vtbl { FD_SLOTS_class_1464841a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841a0_vtbl) == 32, "");
#define FD_FIELDS_class_1464841a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1464841a0 { union { struct class_1464841a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464841a0 
#ifdef __cplusplus
struct class_1464841a0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400704c0_1 *a2, struct s_1403c3260_34 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464841a0) == 24, "");

struct class_1464841a0;

extern const uint8_t g_1464841a0[];

struct class_1464841a0 *sub_14363e110(void);
void sub_14363e140(uint64_t a1, struct class_1464841a0 *a2);

#ifdef __cplusplus
}
#endif
