#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d25690_32 s_140001440_32
#define s_141d25690_37 s_1400027a0_34
#define s_141d25690_38 s_140006c10_32

#define FD_SLOTS_class_1464fd2b0 \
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
struct class_1464fd2b0_vtbl { FD_SLOTS_class_1464fd2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fd2b0_vtbl) == 88, "");
#define FD_FIELDS_class_1464fd2b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t f0x23_8; \
    uint8_t f0x24_8; \
    uint8_t f0x25_8; \
    uint8_t f0x26_8; \
    uint8_t f0x27_8; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t f0x2b_8; \
    uint8_t _pad_0x2c[4];
struct class_1464fd2b0 { union { struct class_1464fd2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fd2b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fd2b0) == 48, "");
struct s_141d25690_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[253];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d25690_33) == 326, "");
struct s_141d25690_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1936];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[4];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d25690_34) == 2016, "");
struct s_141d25690_35 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[25];
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[53];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d25690_35) == 344, "");
struct s_141d25690_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d25690_36) == 40, "");

struct class_1464fd2b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
