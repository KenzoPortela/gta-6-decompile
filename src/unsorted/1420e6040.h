#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e6040_32 s_140001440_32
#define s_1420e6040_34 s_1402720a0_2

#define FD_SLOTS_class_14660ee70 \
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
struct class_14660ee70_vtbl { FD_SLOTS_class_14660ee70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660ee70_vtbl) == 88, "");
#define FD_FIELDS_class_14660ee70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660ee70 { union { struct class_14660ee70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660ee70 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660ee70) == 24, "");
struct s_1420e6040_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e6040_33) == 144, "");

struct class_14660ee70;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
