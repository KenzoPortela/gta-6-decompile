#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c11ac0_32 s_1400682f0_33
#define s_144c11d80_0 s_140003fc0_0

#define FD_SLOTS_class_1466fdf40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466fdf40_vtbl { FD_SLOTS_class_1466fdf40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdf40_vtbl) == 40, "");
#define FD_FIELDS_class_1466fdf40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1466fdf40 { union { struct class_1466fdf40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdf40 
#ifdef __cplusplus
struct class_1466fdf40 * deleting_dtor(uint32_t a2); void vf4(struct class_1466fdf40 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdf40) == 32, "");
struct s_144c11d80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c11d80_32) == 16, "");

struct class_1466fdf40;
struct s_140003fc0_0;

extern const uint8_t g_1466fdf40[];
extern uint8_t g_14aad4440[];
extern uint64_t g_14aad45a8;

void class_1466fdf40__ctor(struct class_1466fdf40 *self);
void sub_144c11ab0(void);
void sub_144c11d80(struct s_144c11d80_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
