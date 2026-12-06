#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647ae90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall;
struct class_14647ae90_vtbl { FD_SLOTS_class_14647ae90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ae90_vtbl) == 80, "");
#define FD_SLOTS_class_1463334d0 FD_SLOTS_class_14647ae90
struct class_1463334d0_vtbl { FD_SLOTS_class_1463334d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463334d0_vtbl) == 80, "");
#define FD_FIELDS_class_14647ae90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14647ae90 { union { struct class_14647ae90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ae90 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ae90) == 28, "");
#define FD_FIELDS_class_1463334d0 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463334d0 { union { struct class_1463334d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463334d0 
#ifdef __cplusplus
struct class_1463334d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463334d0) == 48, "");
struct s_142b42450_1 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[2];
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[60];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[2];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[52];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[2];
    uint16_t f0x1d2_16;
    uint8_t _pad_0x1d4[36];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[2];
    uint16_t f0x202_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42450_1) == 516, "");
struct s_142b424e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[34];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[83];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint64_t f0xa4_64;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[19];
    uint64_t f0xcc_64;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[67];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64;
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[44];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[7];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[28];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[7];
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[64];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint8_t f0x25c_8;
    uint8_t _pad_0x25d[35];
    uint64_t f0x280_64;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[72];
    uint64_t f0x2d4_64;
    uint32_t f0x2dc_32;
    uint8_t f0x2e0_8;
    uint8_t _pad_0x2e1[3];
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b424e0_0) == 744, "");

struct s_142b42450_1;
struct s_142b424e0_0;

extern const v256_t g_1461658e0;
extern const v256_t g_146165900;
extern const v256_t g_146165920;
extern const v256_t g_146165980;
extern const v256_t g_1461659a0;

struct s_142b424e0_0 *sub_142b42410(void);
void sub_142b42440(uint64_t a1, struct s_142b424e0_0 *a2);
void sub_142b42450(uint64_t a1, struct s_142b42450_1 *a2);
struct s_142b424e0_0 *sub_142b424e0(struct s_142b424e0_0 *a1);

#ifdef __cplusplus
}
#endif
