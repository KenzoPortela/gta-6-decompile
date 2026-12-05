#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196b830_32 s_140001550_32
#define s_14196b830_33 s_140003fc0_33
#define s_14196b830_34 s_140003a10_33
#define s_14196b920_0 s_14007ee40_0
#define s_14196b920_32 s_140001550_32
#define s_14196b920_33 s_140003a10_33
#define s_14196b920_34 s_140003a10_33
#define s_14196b9c0_32 s_14003eee0_32

#define FD_SLOTS_class_1465fa390 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall;
struct class_1465fa390_vtbl { FD_SLOTS_class_1465fa390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fa390_vtbl) == 88, "");
#define FD_FIELDS_class_1465fa390
struct class_1465fa390 { union { struct class_1465fa390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fa390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fa390) == 8, "");

struct class_1465fa390;
struct s_14007ee40_0;

void sub_14196b830(void);
void sub_14196b920(struct s_14196b920_0 *a1, uint64_t a2, struct class_1465fa390 *a3, uint64_t a4);
void *sub_14196b9c0(int32_t a1);

#ifdef __cplusplus
}
#endif
