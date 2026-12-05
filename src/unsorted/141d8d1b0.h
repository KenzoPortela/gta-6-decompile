#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8d6d0_1 s_1400016d0_33
#define s_141d8d6d0_35 s_14008e810_0
#define s_141d8d250_0 s_140cacd20_0
#define s_141d8d6d0_0 s_140cacd20_0
#define s_141d8d6d0_34 s_140cacd20_34
#define s_141d8d1b0_0 s_141c8e620_32
#define s_141d8d6d0_33 s_141c8e620_32
#define s_141d8d250_32 s_141c8ed20_34
#define s_141d8d250_33 s_1401d36d0_35
#define s_141d8d420_32 s_140014650_34
#define s_141d8d6d0_32 s_140051d40_34
#define s_141d8d6d0_40 s_1402a55c0_32

struct s_141d8d420_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d420_0) == 48, "");
struct s_141d8d6d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_2) == 72, "");
struct s_141d8d6d0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[72];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[139];
            uint32_t f0x8b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_3) == 143, "");
struct s_141d8d6d0_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[3000];
    uint64_t f0xbe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_36) == 3056, "");
struct s_141d8d6d0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[2812];
            uint64_t f0xbe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[235];
            uint32_t f0xeb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_37) == 3056, "");
struct s_141d8d6d0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[184];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[235];
            uint32_t f0xeb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_38) == 239, "");
struct s_141d8d6d0_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8d6d0_39) == 98, "");

struct s_141c8e620_32;
struct s_140cacd20_0;
struct s_141d8d420_0;
struct s_140cacd20_0;
struct s_1400016d0_33;
struct s_141d8d6d0_2;
struct s_141d8d6d0_3;

extern const uint8_t g_146661e10[];
extern uint8_t g_14a4a011c;
extern uint8_t g_14a4a011d;
extern uint8_t g_14a4a011f;
extern uint32_t g_14a4a01a0;
extern uint32_t g_14a4a01a8;

float sub_141d8d1b0(struct s_141d8d1b0_0 *a1);
void sub_141d8d250(struct s_141d8d250_0 *a1);
uint64_t sub_141d8d420(struct s_141d8d420_0 *a1);
int32_t sub_141d8d6d0(struct s_141d8d6d0_0 *a1, struct s_141d8d6d0_1 *a2, struct s_141d8d6d0_2 *a3, struct s_141d8d6d0_3 *a4);

#ifdef __cplusplus
}
#endif
