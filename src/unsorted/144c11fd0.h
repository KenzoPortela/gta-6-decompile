#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c12000_33 s_14276f4e0_32

#define FD_SLOTS_class_1466fdf10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466fdf10_vtbl { FD_SLOTS_class_1466fdf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdf10_vtbl) == 40, "");
#define FD_FIELDS_class_1466fdf10 \
    uint64_t f0x8_64;
struct class_1466fdf10 { union { struct class_1466fdf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdf10 
#ifdef __cplusplus
struct class_1466fdf10 * deleting_dtor(uint32_t a2); void vf4(struct class_1466fdf10 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdf10) == 16, "");
struct s_144c12000_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c12000_32) == 24, "");

struct class_1466fdf10;

extern const uint8_t g_1466fdf10[];
extern uint8_t g_14aad43a0[];

void class_1466fdf10__ctor(struct class_1466fdf10 *self);
void sub_144c11ff0(void);

#ifdef __cplusplus
}
#endif
