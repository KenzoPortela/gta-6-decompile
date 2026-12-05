#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143a7c0_33 s_140004ce0_1

#define FD_SLOTS_class_146362a20 \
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
struct class_146362a20_vtbl { FD_SLOTS_class_146362a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146362a20_vtbl) == 168, "");
#define FD_FIELDS_class_146362a20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146362a20 { union { struct class_146362a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146362a20 
#ifdef __cplusplus
void vf19(struct s_14143a7a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146362a20) == 16, "");
struct s_14143a7a0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a7a0_1) == 272, "");
struct s_14143a7c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4844];
    uint64_t f0x12f0_64;
    uint32_t f0x12f8_32;
    uint8_t _pad_0x12fc[4];
    uint32_t f0x1300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a7c0_0) == 4868, "");
struct s_14143a7c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a7c0_32) == 24, "");
struct s_14143a7c0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a7c0_34) == 24, "");

struct class_146362a20;
struct s_14143a7a0_1;
struct s_14143a7c0_0;

void sub_14143a7c0(struct s_14143a7c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
