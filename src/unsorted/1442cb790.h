#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd3d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd3d0_vtbl { FD_SLOTS_class_1465cd3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd3d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd3d0 \
    uint64_t f0x8_64;
struct class_1465cd3d0 { union { struct class_1465cd3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd3d0 
#ifdef __cplusplus
struct class_1465cd3d0 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd3d0) == 16, "");

struct class_1465cd3d0;

extern const uint8_t g_1465cd3d0[];

struct class_1465cd3d0 *sub_1442cb790(void);
void sub_1442cb7c0(uint64_t a1, struct class_1465cd3d0 *a2);

#ifdef __cplusplus
}
#endif
