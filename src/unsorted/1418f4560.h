#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f4560_1 s_1411113e0_37
#define s_1418f4560_32 s_140001550_32
#define s_1418f4560_33 s_140003a10_33
#define s_1418f4560_34 s_140003fc0_33
#define s_1418f4560_35 s_1400ca9a0_35
#define s_1418f4560_36 s_140014c20_0

#define FD_SLOTS_class_1463b8400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463b8400_vtbl { FD_SLOTS_class_1463b8400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8400_vtbl) == 64, "");
#define FD_FIELDS_class_1463b8400 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[60]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[248]; \
    uint32_t f0x160_32; \
    uint32_t f0x164_32; \
    uint64_t f0x168_64; \
    uint32_t f0x170_32; \
    uint32_t f0x174_32; \
    uint64_t f0x178_64;  \
    uint8_t _pad_0x180[112]; \
    uint64_t f0x1f0_64; \
    uint8_t _pad_0x1f8[2]; \
    uint16_t f0x1fa_16; \
    uint8_t _pad_0x1fc[4]; \
    uint32_t f0x200_32; \
    uint8_t _pad_0x204[16]; \
    uint32_t f0x214_32;
struct class_1463b8400 { union { struct class_1463b8400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8400 
#ifdef __cplusplus
struct class_1463b8400 * ctor(struct s_1411113e0_37 *a2); struct class_1463b8400 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8400) == 536, "");
struct s_1418f4740_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4740_0) == 58, "");
struct s_1418f4790_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4790_0) == 216, "");

struct class_1463b8400;
struct class_1465007f0;
struct s_1411113e0_37;
struct s_1418f4740_0;
struct s_1418f4790_0;

extern const v256_t g_14616a6e0;
extern const uint8_t g_1463b8400[];

void sub_1418f4700(struct class_1465007f0 *a1);
struct s_1418f4740_0 *sub_1418f4740(struct s_1418f4740_0 *a1);
struct s_1418f4790_0 *sub_1418f4790(struct s_1418f4790_0 *a1);

#ifdef __cplusplus
}
#endif
