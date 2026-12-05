#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd26d0_32 s_1406817a0_32
#define s_141fd26d0_33 s_140001440_34
#define s_141fd26d0_34 s_1418e1ef0_33
#define s_141fd26d0_35 s_140082570_33
#define s_141fd26d0_37 s_140057960_0
#define s_141fd26d0_38 s_1400778c0_32
#define s_141fd26d0_39 s_14012a2a0_2

#define FD_SLOTS_class_146362ef0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146362ef0_vtbl { FD_SLOTS_class_146362ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146362ef0_vtbl) == 168, "");
#define FD_FIELDS_class_146362ef0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[6];
struct class_146362ef0 { union { struct class_146362ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146362ef0 
#ifdef __cplusplus
void vf19(struct s_141fd26d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146362ef0) == 24, "");
struct s_141fd26d0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd26d0_1) == 272, "");
struct s_141fd26d0_36 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[60];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd26d0_36) == 253, "");

struct class_146362ef0;
struct s_141fd26d0_1;


#ifdef __cplusplus
}
#endif
