#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204c1f0_32 s_140003340_34
#define s_14204c1f0_33 s_140001440_32
#define s_14204c1f0_34 s_141031da0_35

#define FD_SLOTS_class_1463fdf50 \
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
struct class_1463fdf50_vtbl { FD_SLOTS_class_1463fdf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdf50_vtbl) == 88, "");
#define FD_FIELDS_class_1463fdf50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463fdf50 { union { struct class_1463fdf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fdf50 
#ifdef __cplusplus
int32_t vf4(struct s_14204c1f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdf50) == 24, "");
struct s_14204c1f0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204c1f0_1) == 88, "");

struct class_1463fdf50;
struct s_14204c1f0_1;


#ifdef __cplusplus
}
#endif
