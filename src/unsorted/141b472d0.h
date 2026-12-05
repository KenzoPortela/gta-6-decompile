#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b472d0_0 s_1400016d0_33
#define s_141b472d0_1 s_1400016d0_33
#define s_141b472d0_32 s_140013a90_34
#define s_141b477b0_0 s_141a11f50_36
#define s_141b477b0_32 s_1401184e0_32
#define s_141b477b0_33 s_1400955c0_34
#define s_141b477b0_35 s_1400955c0_34
#define s_141b477b0_36 s_1400955c0_34
#define s_141b477b0_37 s_1400955c0_34
#define s_141b477b0_38 s_1400955c0_34
#define s_141b477b0_40 s_1400955c0_34
#define s_141b477b0_41 s_1400955c0_34
#define s_145ed2150_1 s_144c31770_35

struct s_141b472d0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[177];
    uint16_t f0xc5_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b472d0_2) == 199, "");
struct s_141b477b0_34 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[13];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b477b0_34) == 48, "");
struct s_141b477b0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[13];
            uint32_t f0x24_32;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b477b0_39) == 48, "");
struct s_141b477b0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[42];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b477b0_42) == 48, "");
#define s_141b472d0_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141b472d0_2;
struct s_141a11f50_36;
struct s_144c31770_35;

extern uint8_t g_149090060;

int32_t sub_141b472d0(struct s_141b472d0_0 *a1, struct s_141b472d0_1 *a2, struct s_141b472d0_2 *a3, struct s_145ed2150_1 *a4);
int32_t sub_141b47790(uint8_t a1, uint32_t a2);
int32_t sub_141b477b0(struct s_141b477b0_0 *a1);

#ifdef __cplusplus
}
#endif
