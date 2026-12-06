#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145440620_0 s_140001550_33
#define s_145440620_33 s_1400065c0_32
#define s_145440620_34 s_1400065c0_32
#define s_145440620_35 s_1400065c0_32
#define s_145440620_37 s_1400065c0_32
#define s_1454409d0_32 s_1400044d0_16
#define s_1454409d0_33 s_1400044d0_16

struct s_145440620_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440620_1) == 232, "");
struct s_145440620_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12596];
    uint32_t f0x3160_32;
    uint32_t f0x3164_32;
    union { uint32_t f0x3168_32; float f0x3168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440620_32) == 12652, "");
struct s_145440620_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440620_36) == 160, "");
struct s_1454409d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[7];
            uint8_t f0x23_8;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad1_0x1c[10];
            uint8_t f0x26_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454409d0_0) == 40, "");
struct s_1454409d0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[7];
            uint8_t f0x23_8;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad1_0x1c[10];
            uint8_t f0x26_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454409d0_3) == 44, "");
struct s_1454409d0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[80];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454409d0_34) == 352, "");

struct s_140001550_33;
struct s_145440620_1;
struct s_1454409d0_0;
struct s_1454409d0_3;

int32_t sub_145440620(struct s_145440620_0 *a1, struct s_145440620_1 *a2, void *a3);
int32_t sub_1454409d0(struct s_1454409d0_0 *a1, void *a2, void *a3, struct s_1454409d0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
