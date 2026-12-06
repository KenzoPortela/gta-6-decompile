#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a46670_32 s_1400016d0_33
#define s_144a46a10_32 s_1400016d0_33
#define s_144a46a10_33 s_1400016d0_33
#define s_144a46c60_33 s_1400016d0_33
#define s_144a46c60_36 s_1400016d0_33
#define s_144a47270_32 s_1400016d0_33
#define s_144a47270_33 s_1400016d0_33
#define s_144a473d0_32 s_1400016d0_33
#define s_144a46670_33 s_140833560_38
#define s_144a46930_1 s_144a46670_1
#define s_144a46a10_1 s_144a46670_1
#define s_144a468f0_0 s_140922190_32
#define s_144a46a10_34 s_1401af390_32
#define s_144a46a10_35 s_1400580f0_0
#define s_144a46c20_32 s_140082570_33
#define s_144a46c20_33 s_144a46c20_16
#define s_144a46c60_32 s_140001550_32
#define s_144a46c60_34 s_1401d04d0_50
#define s_144a46c60_35 s_14000e2a0_37
#define s_144a46c60_38 s_140005030_32
#define s_144a46c60_39 s_140082570_33
#define s_144a46c60_40 s_14006a130_0
#define s_144a46c60_41 s_140006c10_32
#define s_144a46c60_42 s_140082c10_34
#define s_144a46c60_43 s_140003a10_33
#define s_144a46c60_44 s_140315c00_34
#define s_144a46c60_45 s_140001440_32
#define s_144a46c60_46 s_140d47ec0_46
#define s_144a47230_32 s_14000e2a0_37
#define s_144a47270_34 s_14000e2a0_37
#define s_144a47270_35 s_140003c30_33
#define s_144a47270_36 s_14025de20_32
#define s_144a473d0_34 s_140b9b060_16
#define s_1400825f0_0 s_1400016d0_33
#define s_144ecf9b0_16 s_140f1af60_33

struct s_144a46670_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[159];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[31];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a46670_1) == 265, "");
struct s_144a46c20_16 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[191];
    uint8_t f0x193_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a46c20_16) == 404, "");
struct s_144a46c60_37 {
    uint8_t _pad_0x0[4017];
    uint8_t f0xfb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a46c60_37) == 4018, "");
struct s_144a473d0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[148];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[48];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[31];
            uint8_t f0x108_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
            uint8_t _pad1_0xac[7];
            uint8_t f0xb3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a473d0_2) == 265, "");
struct s_144a473d0_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a473d0_33) == 600, "");
struct s_144a473d0_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[184];
    uint8_t f0x18c_8;
    uint8_t f0x18d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a473d0_35) == 398, "");
#define s_144a46a10_0 class_1466ca950

struct class_1465304f0;
struct class_1466ca950;
struct s_1400016d0_33;
struct s_144a46670_1;
struct s_140922190_32;
struct s_144a46670_1;
#define s_144a46a10_0 class_1466ca950
struct class_1466ca950;
struct s_144a46670_1;
struct s_144a473d0_2;
struct s_140f1af60_33;

extern uint32_t g_14a02dc68;
extern uint32_t g_14a02dca0;
extern uint32_t g_14a02dca4;
extern uint32_t g_14a02dcc8;

void sub_144a468f0(struct s_144a468f0_0 *a1, uint64_t a2);
void sub_144a46930(struct s_1400825f0_0 *a1, struct s_144a46930_1 *a2);
int8_t sub_144a469a0(uint32_t a1, uint64_t a2);
int8_t sub_144a46a10(struct s_144a46a10_0 *a1, struct s_144a46a10_1 *a2);
void sub_144a46c20(uint32_t a1);

#ifdef __cplusplus
}
#endif
