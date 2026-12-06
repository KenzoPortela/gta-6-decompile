#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464841c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1464841c0_vtbl { FD_SLOTS_class_1464841c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841c0_vtbl) == 32, "");
#define FD_FIELDS_class_1464841c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1464841c0 { union { struct class_1464841c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464841c0 
#ifdef __cplusplus
struct class_1464841c0 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_1400704c0_1 *a2, uint64_t a3, struct s_1400535c0_34 *a4, uint32_t a5, uint32_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464841c0) == 24, "");

struct class_1464841c0;

extern const uint8_t g_1464841c0[];

struct class_1464841c0 *sub_14363dd30(void);

#ifdef __cplusplus
}
#endif
