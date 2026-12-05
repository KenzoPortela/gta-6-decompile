#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d4030_36 s_1452d4030_35
#define s_1452d4030_37 s_1452d4030_35
#define s_1452d4030_38 s_1452d4030_35
#define s_1452d4030_39 s_1400095e0_35
#define s_1452d4030_40 s_1452d4030_35
#define s_1452d4030_41 s_1452d4030_35

struct s_1452d4030_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[5];
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d4030_32) == 40, "");
struct s_1452d4030_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d4030_33) == 40, "");
struct s_1452d4030_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d4030_34) == 40, "");
struct s_1452d4030_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d4030_35) == 40, "");
#define s_1452d4030_0 class_1465c63a0

struct class_1465c63a0;

void sub_1452d4030(struct class_1465c63a0 *a1);

#ifdef __cplusplus
}
#endif
