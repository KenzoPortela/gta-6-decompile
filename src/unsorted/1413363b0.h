#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413363b0_32 s_140260450_32

#define FD_SLOTS_class_146597c20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146597c20_vtbl { FD_SLOTS_class_146597c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c20_vtbl) == 24, "");
#define FD_FIELDS_class_146597c20 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint16_t f0x22_16; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[16]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint8_t _pad_0x60[16]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[88]; \
    uint64_t f0xd0_64; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64; \
    uint64_t f0xe8_64;
struct class_146597c20 { union { struct class_146597c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597c20 
#ifdef __cplusplus
int32_t vf2(); int8_t vf1(struct s_1413363b0_1 *a2, uint32_t a3, uint32_t a4); struct class_146597c20 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597c20) == 240, "");
struct s_1413363b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint16_t f0x46_16;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413363b0_1) == 104, "");

struct class_146597c20;
struct s_1413363b0_1;


#ifdef __cplusplus
}
#endif
