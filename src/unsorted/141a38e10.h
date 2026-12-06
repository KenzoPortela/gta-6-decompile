#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a38e10_32 s_140a584c0_0
#define s_141a391c0_0 s_141a38e10_1

#define FD_SLOTS_class_1465eb060 \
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
    fn_t vf17;
struct class_1465eb060_vtbl { FD_SLOTS_class_1465eb060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb060_vtbl) == 144, "");
#define FD_FIELDS_class_1465eb060 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[14]; \
            uint64_t f0x16_64; \
        }; \
    };
struct class_1465eb060 { union { struct class_1465eb060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb060 
#ifdef __cplusplus
int8_t vf10(struct s_141b47fa0_1 *a2); int8_t vf11(struct s_141a38e10_1 *a2); struct class_1465eb060 * vf4(); void * vf17(void *a2, struct s_1420c6ed0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb060) == 32, "");
struct s_141a38e10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38e10_1) == 104, "");
struct s_141a38e10_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38e10_33) == 112, "");
struct s_141a38e10_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[34];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[28];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[72];
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[113];
            uint8_t f0x12d_8;
            uint8_t _pad_0x12e[66];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[11];
            uint8_t f0x17f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38e10_34) == 384, "");
struct s_141a38e10_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[28];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38e10_35) == 52, "");

struct class_1465eb060;
struct s_141a38e10_1;
struct s_141a38e10_1;

void sub_141a39180(void *a1, void *a2, void *a3);
void sub_141a391b0(void *a1, void *a2, void *a3);
void sub_141a391c0(struct s_141a391c0_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
