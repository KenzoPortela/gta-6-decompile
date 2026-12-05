#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9cd30_1 s_140096f50_41
#define s_141c9cd30_32 s_140001440_32
#define s_141c9cd30_33 s_140004ce0_1
#define s_141c9cd30_36 s_140001440_32
#define s_141c9cd30_37 s_140001440_32
#define s_141c9cd30_38 s_140001440_32
#define s_141c9cd30_39 s_140001440_32
#define s_141c9cd30_40 s_140001440_32
#define s_141c9cd30_41 s_140001440_32
#define s_141c9cd30_42 s_140001440_32
#define s_141c9cd30_43 s_140001440_32
#define s_141c9d110_32 s_14041ab70_35
#define s_141c9d110_33 s_140004ce0_1

#define FD_SLOTS_class_14660dc70 \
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
struct class_14660dc70_vtbl { FD_SLOTS_class_14660dc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660dc70_vtbl) == 88, "");
#define FD_FIELDS_class_14660dc70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_14660dc70 { union { struct class_14660dc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660dc70 
#ifdef __cplusplus
int32_t vf4(struct s_140096f50_41 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660dc70) == 32, "");
struct s_141c9cd30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[430];
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9cd30_34) == 473, "");
struct s_141c9cd30_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9cd30_35) == 188, "");

struct class_14660dc70;
struct s_140096f50_41;

int8_t sub_141c9d110(uint32_t a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
