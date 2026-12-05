#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b51800_32 s_1400016d0_33
#define s_141b51880_32 s_1400016d0_33
#define s_141b51930_33 s_1400016d0_33
#define s_141b51b70_33 s_1400016d0_33
#define s_141b51d30_33 s_1400016d0_33
#define s_141b522d0_32 s_1400016d0_33
#define s_141b528c0_33 s_1400016d0_33
#define s_141b528c0_39 s_1400016d0_33
#define s_141b531e0_0 s_1400016d0_33
#define s_141b51b70_34 s_14002fc40_0
#define s_141b52100_32 s_14012eab0_0
#define s_141b51930_32 s_1403c5e10_32
#define s_141b524d0_32 s_1403c5e10_32
#define s_141b51930_36 s_1404f4ef0_43
#define s_141b51880_33 s_1402c8430_33
#define s_141b51930_34 s_1406dd590_32
#define s_141b51b70_35 s_14184df20_33
#define s_141b51d30_34 s_140050480_35
#define s_141b51f10_33 s_14025de20_32
#define s_141b51f10_34 s_140116260_33
#define s_141b51f10_35 s_140534fa0_43
#define s_141b51f10_36 s_140001440_34
#define s_141b51f10_37 s_14184df20_33
#define s_141b522d0_33 s_1401eaf20_33
#define s_141b522d0_34 s_1401004e0_33
#define s_141b522d0_35 s_1400019e0_34
#define s_141b522d0_36 s_140295a80_34
#define s_141b522d0_37 s_1400019e0_34
#define s_141b527c0_32 s_140014c60_34
#define s_141b528c0_32 s_140001550_32
#define s_141b528c0_36 s_14001a900_38
#define s_141b528c0_37 s_14001a900_38
#define s_141b528c0_38 s_1407d4710_34
#define s_141b528c0_40 s_140003a10_33
#define s_141b528c0_41 s_140003fc0_33
#define s_141b528c0_42 s_140003a10_33
#define s_141b528c0_43 s_14003d350_38
#define s_141302cd0_0 s_140a0ad50_0
#define s_144fde660_0 s_140380920_0

struct s_141b51930_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[102];
    uint8_t f0x13a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51930_35) == 315, "");
struct s_141b51b70_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[147];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51b70_32) == 260, "");
struct s_141b51d30_32 {
    uint8_t _pad_0x0[330];
    uint8_t f0x14a_8;
    uint8_t _pad_0x14b[49];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51d30_32) == 384, "");
struct s_141b51d30_35 {
    uint8_t _pad_0x0[2516];
    uint32_t f0x9d4_32;
    uint8_t f0x9d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51d30_35) == 2521, "");
struct s_141b52100_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[6];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[4];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[106];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[200];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[76];
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[8332];
            uint64_t f0x2238_64;
            uint8_t _pad_0x2240[80];
            uint64_t f0x2290_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[347];
            uint32_t f0x15b_32;
            uint8_t _pad1_0x15f[76];
            uint32_t f0x1ab_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b52100_0) == 8856, "");
struct s_141b524d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint64_t f0x158_64;
            uint8_t _pad_0x160[580];
            uint32_t f0x3a4_32;
            uint8_t _pad_0x3a8[960];
            uint32_t f0x768_32;
            uint8_t _pad_0x76c[20];
            uint8_t f0x780_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1899];
            uint32_t f0x76b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b524d0_33) == 1921, "");
struct s_141b52820_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint16_t f0x4c_16;
            uint8_t f0x4e_8;
            uint8_t _pad_0x4f[17];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b52820_0) == 97, "");
struct s_141b528c0_34 {
    uint8_t _pad_0x0[327];
    uint8_t f0x147_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b528c0_34) == 328, "");
struct s_141b528c0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[100];
            uint64_t f0x138_64;
            uint16_t f0x140_16;
            uint8_t _pad_0x142[158];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[520];
            uint64_t f0x3f0_64;
            uint8_t _pad_0x3f8[288];
            uint32_t f0x518_32;
            uint8_t _pad_0x51c[52];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[20];
            uint32_t f0x568_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1304];
            uint64_t f0x518_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1305];
            uint8_t f0x519_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b528c0_35) == 1388, "");
#define s_141b51f10_32 class_1462e6510
#define s_141b51800_0 class_1463b4f30
#define s_141b51930_0 class_1463b4f30
#define s_141b51b70_0 class_1463b4f30
#define s_141b51d30_0 class_1463b4f30
#define s_141b522d0_0 class_1463b4f30
#define s_141b528c0_0 class_1463b4f30
#define s_141b51a40_0 class_1463b5c60
#define s_141b51f10_0 class_1463b5c60
#define s_141b524d0_0 class_1463b5c60

struct class_1463b4f30;
struct class_1463b57f0;
struct s_140a0ad50_0;
#define s_141b524d0_0 class_1463b5c60
struct class_1463b5c60;
struct s_141b52820_0;
struct s_1400016d0_33;
struct s_140380920_0;

extern uint32_t g_149e43e38;
extern uint32_t g_149e43e3c;
extern uint8_t g_149e43e47;
extern uint8_t g_149e43f2d;

int32_t sub_141b524d0(struct s_141b524d0_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_141b52740(struct s_144fde660_0 *a1);
uint64_t sub_141b52750(struct s_144fde660_0 *a1);
uint64_t sub_141b527c0(uint8_t a1, uint32_t a2, struct s_141302cd0_0 *a3);
struct s_141b52820_0 *sub_141b52820(struct s_141b52820_0 *a1);
void sub_141b531e0(struct s_141b531e0_0 *a1);

#ifdef __cplusplus
}
#endif
