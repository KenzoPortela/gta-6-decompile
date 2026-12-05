#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144378400_0 s_14001ae10_0
#define s_144378400_1 s_14001b040_33
#define s_144378400_33 s_14061ad70_37
#define s_144378400_34 s_14001bfc0_32
#define s_144378400_35 s_14001bfc0_32
#define s_144378400_36 s_14001bfc0_32
#define s_144378400_37 s_14001bfc0_32
#define s_144378400_38 s_14001bfc0_32

#define FD_SLOTS_class_1465e5fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e5fc0_vtbl { FD_SLOTS_class_1465e5fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5fc0_vtbl) == 24, "");
#define FD_FIELDS_class_1465e5fc0 \
    uint64_t f0x8_64;
struct class_1465e5fc0 { union { struct class_1465e5fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5fc0 
#ifdef __cplusplus
struct class_1465e5fc0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5fc0) == 16, "");
#define s_144378400_32 class_14669ab70

struct s_14001ae10_0;
struct s_14001b040_33;

void sub_144378400(struct s_144378400_0 *a1, struct s_144378400_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
