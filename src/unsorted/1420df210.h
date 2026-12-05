#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420df210_32 s_1400016d0_33
#define s_1420df210_33 s_140001440_32
#define s_1420df210_35 s_140d8ca20_35
#define s_1420df210_36 s_1408ac060_33
#define s_1420df210_37 s_140164480_33
#define s_1420df210_39 s_14018d010_32

#define FD_SLOTS_class_14661c990 \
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
struct class_14661c990_vtbl { FD_SLOTS_class_14661c990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661c990_vtbl) == 88, "");
#define FD_FIELDS_class_14661c990 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t _pad_0x1c[4];
struct class_14661c990 { union { struct class_14661c990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661c990 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661c990) == 32, "");
struct s_1420df210_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420df210_34) == 282, "");
struct s_1420df210_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420df210_38) == 24, "");

struct class_14661c990;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
