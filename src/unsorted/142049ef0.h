#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142049ef0_32 s_140001440_32

#define FD_SLOTS_class_1464f1830 \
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
struct class_1464f1830_vtbl { FD_SLOTS_class_1464f1830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1830_vtbl) == 88, "");
#define FD_FIELDS_class_1464f1830 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464f1830 { union { struct class_1464f1830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f1830 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1830) == 24, "");
struct s_142049ef0_33 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[8447];
    uint64_t f0x2128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142049ef0_33) == 8496, "");

struct class_1464f1830;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
