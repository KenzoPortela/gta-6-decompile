#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e6640_32 s_140001440_32

#define FD_SLOTS_class_14660da90 \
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
struct class_14660da90_vtbl { FD_SLOTS_class_14660da90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660da90_vtbl) == 88, "");
#define FD_FIELDS_class_14660da90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_14660da90 { union { struct class_14660da90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660da90 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660da90) == 32, "");
struct s_1420e6640_33 {
    uint8_t _pad_0x0[5832];
    uint64_t f0x16c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e6640_33) == 5840, "");

struct class_14660da90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
