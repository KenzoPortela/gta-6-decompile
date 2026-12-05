#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e86d0_34 s_14011c5a0_0
#define s_1412e86d0_35 s_1405858b0_32
#define s_1412e86d0_32 s_140001550_32
#define s_1412e86d0_36 s_140003a10_33
#define s_1412e86d0_37 s_1400fb700_33
#define s_1412e86d0_38 s_140a54d90_32
#define s_1412e86d0_39 s_1400b3550_70
#define s_1412e8b80_1 s_14001b020_1
#define s_1412e8ba0_1 s_14001b020_1
#define s_1412e8be0_32 s_1407a4c20_32

struct s_1412e86d0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[68];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[4];
            uint8_t f0x61_8;
            uint8_t _pad_0x62[5];
            uint16_t f0x67_16;
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[2];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[2];
            uint8_t f0x6f_8;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint16_t f0x74_16;
            uint8_t _pad_0x76[2];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[28];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[168];
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[23];
            uint32_t f0x170_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint8_t _pad1_0x60[8];
            uint8_t f0x68_8;
            uint8_t _pad1_0x69[11];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e86d0_1) == 372, "");
#define s_1412e86d0_0 class_1462f89e0
#define s_1412e8b80_0 class_1462f89e0
#define s_1412e8ba0_0 class_1462f89e0
#define s_1412e86d0_33 class_1462f8a40

#define s_1412e86d0_0 class_1462f89e0
struct class_1462f89e0;
struct s_1412e86d0_1;
#define s_1412e8b80_0 class_1462f89e0
struct class_1462f89e0;
struct s_14001b020_1;
#define s_1412e8ba0_0 class_1462f89e0
struct class_1462f89e0;
struct s_14001b020_1;

void sub_1412e86d0(struct s_1412e86d0_0 *a1, struct s_1412e86d0_1 *a2);
uint128_t sub_1412e8b50(void *a1, void *a2);
int8_t sub_1412e8b60(uint16_t a1);
void sub_1412e8b80(struct s_1412e8b80_0 *a1, struct s_1412e8b80_1 *a2);
void sub_1412e8ba0(struct s_1412e8ba0_0 *a1, struct s_1412e8ba0_1 *a2);
uint64_t sub_1412e8be0(uint16_t a1);

#ifdef __cplusplus
}
#endif
