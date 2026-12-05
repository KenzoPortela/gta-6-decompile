#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e3690_32 s_140001440_32
#define s_1420e3690_33 s_14060db70_41
#define s_1420e3690_34 s_14060db70_42
#define s_1420e3690_36 s_140293fa0_33

#define FD_SLOTS_class_146613f10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146613f10_vtbl { FD_SLOTS_class_146613f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146613f10_vtbl) == 88, "");
#define FD_FIELDS_class_146613f10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146613f10 { union { struct class_146613f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146613f10 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146613f10) == 32, "");
struct s_1420e3690_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3690_35) == 24, "");

struct class_146613f10;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
