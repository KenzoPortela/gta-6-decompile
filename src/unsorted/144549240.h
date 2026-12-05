#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144549310_34 s_1400b2010_0
#define s_144549310_32 s_14018e5b0_0
#define s_1445492c0_0 s_140835770_34
#define s_144549310_0 s_140835770_34

#define FD_SLOTS_class_14662f948 \
    fn_t vf0; \
    fn_t vf1;
struct class_14662f948_vtbl { FD_SLOTS_class_14662f948 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662f948_vtbl) == 16, "");
#define FD_FIELDS_class_14662f948 \
    uint64_t f0x8_64;
struct class_14662f948 { union { struct class_14662f948_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662f948 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662f948) == 16, "");
#define s_144549310_33 class_1465fb480

struct class_14662ba70;
struct class_14662f948;
struct s_140835770_34;
struct s_140835770_34;

void sub_1445492c0(struct s_1445492c0_0 *a1);
void sub_144549310(struct s_144549310_0 *a1);

#ifdef __cplusplus
}
#endif
