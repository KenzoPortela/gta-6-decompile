#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141805410_0 s_1401516f0_0
#define s_141805460_34 s_1400065c0_32
#define s_141805460_35 s_14001b020_1
#define s_141805520_32 s_14002dec0_2
#define s_141805600_34 s_140001440_32

#define FD_SLOTS_class_146545c08 \
    fn_t vf0_deleting_dtor;
struct class_146545c08_vtbl { FD_SLOTS_class_146545c08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545c08_vtbl) == 8, "");
#define FD_SLOTS_class_146546490 \
    fn_t vf0_deleting_dtor;
struct class_146546490_vtbl { FD_SLOTS_class_146546490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546490_vtbl) == 8, "");
#define FD_FIELDS_class_146545c08 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[872]; \
            uint64_t f0x3a0_64; \
            uint8_t _pad_0x3a8[584]; \
            uint64_t f0x5f0_64; \
            uint8_t _pad_0x5f8[104]; \
            uint64_t f0x660_64; \
            uint8_t _pad_0x668[296]; \
            uint64_t f0x790_64;  \
            uint64_t f0x798_64;  \
            uint8_t _pad_0x7a0[40]; \
            uint32_t f0x7c8_32; \
            uint32_t f0x7cc_32; \
            uint8_t _pad_0x7d0[592]; \
            uint16_t f0xa20_16; \
            uint8_t _pad_0xa22[14]; \
            uint64_t f0xa30_64;  \
            uint32_t f0xa38_32; \
            uint8_t _pad_0xa3c[4]; \
            uint64_t f0xa40_64;  \
            uint16_t f0xa48_16; \
            uint16_t f0xa4a_16; \
            uint8_t _pad_0xa4c[4]; \
            uint64_t f0xa50_64;  \
            uint16_t f0xa58_16; \
            uint16_t f0xa5a_16; \
            uint8_t _pad_0xa5c[4]; \
            uint64_t f0xa60_64;  \
            uint16_t f0xa68_16; \
            uint16_t f0xa6a_16; \
            uint8_t _pad_0xa6c[4]; \
            uint64_t f0xa70_64;  \
            uint16_t f0xa78_16; \
            uint16_t f0xa7a_16; \
            uint8_t _pad_0xa7c[4]; \
            uint64_t f0xa80_64;  \
            uint16_t f0xa88_16; \
            uint16_t f0xa8a_16; \
            uint8_t _pad_0xa8c[12]; \
            uint8_t f0xa98_8; \
            uint8_t f0xa99_8; \
            uint8_t _pad_0xa9a[1]; \
            uint8_t f0xa9b_8; \
            uint32_t f0xa9c_32; \
            uint32_t f0xaa0_32; \
            uint8_t _pad_0xaa4[588]; \
            uint32_t f0xcf0_32; \
            uint8_t _pad_0xcf4[12]; \
            uint32_t f0xd00_32; \
            uint8_t _pad_0xd04[4]; \
            uint64_t f0xd08_64; \
            uint64_t f0xd10_64; \
            uint8_t _pad_0xd18[16]; \
            uint64_t f0xd28_64; \
            uint8_t _pad_0xd30[16]; \
            uint64_t f0xd40_64; \
            uint8_t _pad_0xd48[16]; \
            uint64_t f0xd58_64; \
            uint8_t _pad_0xd60[16]; \
            uint64_t f0xd70_64; \
            uint8_t _pad_0xd78[16]; \
            uint64_t f0xd88_64; \
            uint8_t _pad_0xd90[16]; \
            uint32_t f0xda0_32; \
            uint8_t _pad_0xda4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[876]; \
            uint32_t f0x3a4_32; \
            uint8_t _pad1_0x3a8[588]; \
            uint32_t f0x5f4_32; \
            uint8_t _pad1_0x5f8[108]; \
            uint32_t f0x664_32; \
            uint8_t _pad1_0x668[352]; \
            uint64_t f0x7c8_64; \
            uint8_t _pad1_0x7d0[721]; \
            uint8_t f0xaa1_8; \
            uint8_t f0xaa2_8; \
            uint8_t _pad1_0xaa3[617]; \
            uint32_t f0xd0c_32; \
            uint8_t _pad1_0xd10[4]; \
            uint32_t f0xd14_32; \
            uint8_t _pad1_0xd18[20]; \
            uint32_t f0xd2c_32; \
            uint8_t _pad1_0xd30[20]; \
            uint32_t f0xd44_32; \
            uint8_t _pad1_0xd48[20]; \
            uint32_t f0xd5c_32; \
            uint8_t _pad1_0xd60[20]; \
            uint32_t f0xd74_32; \
            uint8_t _pad1_0xd78[20]; \
            uint32_t f0xd8c_32; \
        }; \
    };
struct class_146545c08 { union { struct class_146545c08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545c08 
#ifdef __cplusplus
struct class_146545c08 * ctor(); struct class_146545c08 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545c08) == 3504, "");
#define FD_FIELDS_class_146546490 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[44]; \
            uint64_t f0xb0_64;  \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[32]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint8_t _pad_0x110[8]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64;  \
            uint8_t _pad_0x128[16]; \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[40]; \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64; \
            uint8_t _pad_0x178[8]; \
            uint32_t f0x180_32; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            uint8_t _pad_0x188[4]; \
            uint32_t f0x18c_32; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint64_t f0x198_64;  \
            uint8_t _pad_0x1a0[8]; \
            uint64_t f0x1a8_64; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[16]; \
            uint64_t f0x1c4_64; \
            uint8_t _pad_0x1cc[4]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[44]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[261]; \
            uint64_t f0x10d_64; \
            uint8_t _pad1_0x115[111]; \
            uint64_t f0x184_64; \
        }; \
    };
struct class_146546490 { union { struct class_146546490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546490 
#ifdef __cplusplus
struct class_146546490 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546490) == 512, "");
struct s_141805460_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805460_0) == 16, "");
struct s_141805460_32 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805460_32) == 1776, "");
struct s_141805460_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805460_33) == 24, "");
struct s_141805600_32 {
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[3];
    uint32_t f0x6a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805600_32) == 1704, "");
struct s_141805600_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805600_33) == 80, "");
struct s_141805600_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t _pad_0x53[5];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805600_35) == 128, "");
#define s_141805410_1 class_146545c10
#define s_141805600_0 class_146545c10

struct class_146545c10;
struct s_1401516f0_0;
#define s_141805410_1 class_146545c10
struct class_146545c10;
struct s_141805460_0;
#define s_141805600_0 class_146545c10
struct class_146545c10;

void sub_141805410(struct s_141805410_0 *a1, struct s_141805410_1 *a2);
void sub_141805460(struct s_141805460_0 *a1, uint64_t a2);
uint64_t sub_141805600(struct s_141805600_0 *a1);

#ifdef __cplusplus
}
#endif
