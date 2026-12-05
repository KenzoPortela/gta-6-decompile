#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598b650_0 s_1400016d0_33
#define s_14598b650_36 s_140001440_32
#define s_14598b780_32 s_14001b020_1

struct s_14598b650_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598b650_1) == 8, "");
struct s_14598b650_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[548];
            uint8_t f0x224_8;
            uint8_t _pad_0x225[283];
            uint64_t f0x340_64;
            uint8_t _pad_0x348[36];
            uint32_t f0x36c_32;
            uint8_t _pad_0x370[61];
            uint16_t f0x3ad_16;
            uint8_t f0x3af_8;
            uint8_t f0x3b0_8;
            uint8_t f0x3b1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[548];
            uint32_t f0x224_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598b650_32) == 946, "");
struct s_14598b650_33 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[632];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598b650_33) == 1096, "");
struct s_14598b650_34 {
    uint8_t _pad_0x0[253];
    uint8_t f0xfd_8;
    uint8_t _pad_0xfe[194];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598b650_34) == 456, "");
struct s_14598b650_35 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[93];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598b650_35) == 254, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400016d0_33;
struct s_14598b650_1;

uint64_t sub_14598b650(struct s_14598b650_0 *a1, struct s_14598b650_1 *a2);
void sub_14598b780(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
