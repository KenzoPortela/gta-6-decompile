#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433e07d0_32 s_140072420_39
#define s_1433e0bd0_32 s_141b85ae0_32
#define s_1433e0d60_34 s_140e2dda0_44
#define s_1433e0d60_35 s_140001440_34
#define s_1433e1260_33 s_140dc6fb0_0
#define s_1433e1260_35 s_1401338a0_32
#define s_1433e1260_37 s_1401338a0_32
#define s_1433e2610_0 s_140070be0_0
#define s_1433e2650_0 s_1433e2610_0
#define s_1433e28a0_0 s_140001550_33

struct s_1433e0d60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e0d60_0) == 112, "");
struct s_1433e1260_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[72];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[10368];
            uint8_t f0x2918_8;
            uint8_t _pad_0x2919[7];
            uint64_t f0x2920_64;
            uint32_t f0x2928_32;
            uint8_t _pad_0x292c[4];
            uint32_t f0x2930_32;
            uint32_t f0x2934_32;
            uint64_t f0x2938_64;
            uint32_t f0x2940_32;
            uint32_t f0x2944_32;
            uint64_t f0x2948_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint32_t f0x94_32;
            uint8_t _pad1_0x98[10386];
            uint16_t f0x292a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e1260_0) == 10576, "");
struct s_1433e1260_32 {
    uint8_t _pad_0x0[88];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e1260_32) == 104, "");
struct s_1433e1260_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e1260_39) == 24, "");
struct s_1433e2680_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e2680_0) == 100, "");
struct s_1433e26c0_0 {
    uint8_t _pad_0x0[10560];
    uint32_t f0x2940_32;
    uint32_t f0x2944_32;
    uint64_t f0x2948_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e26c0_0) == 10576, "");
struct s_1433e29c0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e29c0_0) == 120, "");
#define s_1433e0d60_32 class_146628a10
#define s_1433e0d60_33 class_146628a10
#define s_1433e0d60_36 class_146628a10
#define s_1433e1260_34 class_146628a10
#define s_1433e1260_36 class_146628a10
#define s_1433e1260_38 class_146628a10
#define s_1433e28a0_32 class_146628a10

struct s_1433e0d60_0;
struct s_1433e1260_0;
struct s_140070be0_0;
struct s_140070be0_0;
struct s_1433e2680_0;
struct s_1433e26c0_0;
struct s_140001550_33;
struct s_1433e29c0_0;

extern uint64_t g_14875e4c0;
extern uint64_t g_14875e8d8;
extern uint64_t g_14ab7f6c0;
extern uint64_t g_14ab7f6c8;
extern uint64_t g_14ab7f718;
extern uint64_t g_14ab7f788;
extern uint64_t g_14ab7f7a8;
extern uint64_t g_14ab7f7b0;
extern uint64_t g_14ab7f7d0;
extern uint64_t g_14ab7f818;
extern uint64_t g_14ab7f820;
extern uint64_t g_14ab7f828;
extern uint64_t g_14ab7f830;
extern uint64_t g_14ab7f838;
extern uint64_t g_14ab7f840;
extern uint64_t g_14ab7f848;
extern uint64_t g_14ab7f850;
extern uint64_t g_14ab7f858;
extern uint64_t g_14ab7f860;
extern uint64_t g_14ab7f868;
extern uint64_t g_14ab7f870;
extern uint64_t g_14ab7f878;
extern uint64_t g_14ab7f880;
extern uint64_t g_14ab7f888;
extern uint64_t g_14ab7f890;
extern uint64_t g_14ab7f898;
extern uint64_t g_14ab7f8a0;
extern uint64_t g_14ab7f8a8;
extern uint64_t g_14ab7f8b0;
extern uint64_t g_14ab7f8b8;
extern uint64_t g_14ab7f8c0;
extern uint64_t g_14ab7f8c8;
extern uint64_t g_14ab7f8d0;
extern uint64_t g_14ab7f8d8;
extern uint64_t g_14ab7f8e0;
extern uint64_t g_14ab7f8e8;
extern uint64_t g_14ab7f8f0;
extern uint64_t g_14ab7f8f8;
extern uint64_t g_14ab7f900;
extern uint64_t g_14ab7f908;
extern uint64_t g_14ab7f910;
extern uint64_t g_14ab7f918;
extern uint64_t g_14ab7f920;
extern uint64_t g_14ab7f928;
extern uint64_t g_14ab7f930;
extern uint64_t g_14ab7f938;
extern uint64_t g_14ab7f940;
extern uint64_t g_14ab7f948;
extern uint64_t g_14ab7f950;
extern uint64_t g_14ab7f958;
extern uint64_t g_14ab7f960;
extern uint64_t g_14ab7f968;
extern uint64_t g_14ab7f970;
extern uint64_t g_14ab7f978;

void sub_1433e07d0(uint32_t a1);
void sub_1433e0bb0(void);
void sub_1433e0bd0(void);
void sub_1433e0c90(void);
void sub_1433e0d60(struct s_1433e0d60_0 *a1);
void sub_1433e1220(void);
void sub_1433e1260(struct s_1433e1260_0 *a1);
int32_t sub_1433e1bf0(void);
void sub_1433e2610(struct s_1433e2610_0 *a1);
void sub_1433e2650(struct s_1433e2650_0 *a1);
void sub_1433e2680(struct s_1433e2680_0 *a1);
void sub_1433e26c0(struct s_1433e26c0_0 *a1);
void sub_1433e28a0(struct s_1433e28a0_0 *a1);
uint64_t sub_1433e29c0(struct s_1433e29c0_0 *a1);

#ifdef __cplusplus
}
#endif
