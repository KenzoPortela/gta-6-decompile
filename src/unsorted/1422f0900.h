#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_1461b1150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5;
struct class_1461b1150_vtbl { FD_SLOTS_class_1461b1150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1150_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1150 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1461b1150 { union { struct class_1461b1150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1150 
#ifdef __cplusplus
struct class_1461b1150 * deleting_dtor(uint32_t a2); struct s_1401ebae0_34 * dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1150) == 24, "");

struct class_1461b1150;
struct s_1401ebae0_34;

extern const uint8_t g_1461b1150[];

uint64_t sub_1422f0900(uint64_t a1, struct class_1461b1150 *a2);

#ifdef __cplusplus
}
#endif
