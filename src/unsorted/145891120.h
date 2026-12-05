#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145891890_0 s_141b9dea0_0
#define s_145891890_1 s_141b9dea0_1
#define s_1458914f0_0 s_143aca6b0_0
#define s_145891120_37 s_143acc710_33
#define s_1458915b0_0 s_143acc710_33
#define s_145891120_32 s_143acc710_32
#define s_145891120_33 s_140040120_33
#define s_145891120_34 s_140001440_32
#define s_145891620_0 s_145891450_0
#define s_1458917e0_0 s_145891450_0
#define s_145891450_1 s_140040120_33
#define s_1458917e0_1 s_145891450_1
#define s_1458914a0_0 s_140123730_33
#define s_145891700_0 s_1458914a0_0
#define s_1458914a0_1 s_140040120_33
#define s_145891700_1 s_1458914a0_1
#define s_145891620_1 s_140445540_32
#define s_141b9dea0_0 s_140123730_33
#define s_141b9dea0_1 s_140040120_33

struct s_145891120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891120_0) == 200, "");
struct s_145891120_35 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891120_35) == 8528, "");
struct s_145891120_36 {
    uint8_t _pad_0x0[219880];
    uint32_t f0x35ae8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891120_36) == 219884, "");
struct s_145891450_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[756];
            uint64_t f0x300_64;
            uint32_t f0x308_32;
            uint8_t _pad_0x30c[4];
            uint64_t f0x310_64;
            uint8_t _pad_0x318[136];
            uint64_t f0x3a0_64;
            uint64_t f0x3a8_64;
            uint32_t f0x3b0_32;
            uint8_t _pad_0x3b4[4];
            uint32_t f0x3b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891450_0) == 956, "");
struct s_1458914f0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458914f0_1) == 16, "");
struct s_145891930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891930_0) == 52, "");
struct s_145891970_0 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[1004];
    uint32_t f0x7a8_32;
    uint8_t _pad_0x7ac[1004];
    uint32_t f0xb98_32;
    uint8_t _pad_0xb9c[1004];
    uint32_t f0xf88_32;
    uint8_t _pad_0xf8c[1004];
    uint32_t f0x1378_32;
    uint8_t _pad_0x137c[52];
    uint32_t f0x13b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891970_0) == 5044, "");

struct s_145891120_0;
struct s_145891450_0;
struct s_140040120_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_143aca6b0_0;
struct s_1458914f0_1;
struct s_143acc710_33;
struct s_145891450_0;
struct s_140445540_32;
struct s_140123730_33;
struct s_140040120_33;
struct s_145891450_0;
struct s_140040120_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_145891930_0;
struct s_145891970_0;

void sub_145891120(struct s_145891120_0 *a1, uint64_t a2);
struct s_145891450_0 *sub_145891450(struct s_145891450_0 *a1, struct s_145891450_1 *a2);
struct s_1458914a0_0 *sub_1458914a0(struct s_1458914a0_0 *a1, struct s_1458914a0_1 *a2);
struct s_1458914f0_0 *sub_1458914f0(struct s_1458914f0_0 *a1, struct s_1458914f0_1 *a2);
void sub_1458915b0(struct s_1458915b0_0 *a1);
struct s_145891620_0 *sub_145891620(struct s_145891620_0 *a1, struct s_145891620_1 *a2);
void sub_145891700(struct s_145891700_0 *a1, struct s_145891700_1 *a2);
void *sub_145891790(uint32_t a1);
void sub_1458917e0(struct s_1458917e0_0 *a1, struct s_1458917e0_1 *a2);
struct s_145891890_0 *sub_145891890(struct s_145891890_0 *a1, struct s_145891890_1 *a2);
void *sub_1458918e0(uint32_t a1);
struct s_145891930_0 *sub_145891930(struct s_145891930_0 *a1);
struct s_145891970_0 *sub_145891970(struct s_145891970_0 *a1);

#ifdef __cplusplus
}
#endif
