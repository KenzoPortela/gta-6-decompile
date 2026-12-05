#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141553620_32 s_1400016d0_33
#define s_141553620_39 s_1400016d0_33
#define s_141554470_32 s_1400016d0_33
#define s_141554890_0 s_1400016d0_33
#define s_141554890_41 s_140057c80_36
#define s_141553620_33 s_14000bb80_34
#define s_141553620_34 s_140001440_34
#define s_141553620_35 s_140001440_34
#define s_141553620_36 s_140f770d0_45
#define s_141553620_37 s_1400095a0_32
#define s_141553620_42 s_1400dd220_37
#define s_141554350_32 s_140002320_36
#define s_141554890_1 s_141554470_2
#define s_141554890_32 s_1400019e0_34
#define s_141554890_38 s_140050480_35
#define s_141554890_43 s_140048420_33
#define s_141554890_44 s_1400b6b80_33

struct s_141553620_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[228];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[31];
    uint8_t f0x10f_8;
    uint8_t _pad_0x110[5];
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553620_0) == 278, "");
struct s_141553620_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[52];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[164];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[12];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553620_1) == 444, "");
struct s_141553620_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[71];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553620_40) == 168, "");
struct s_141553620_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553620_41) == 16, "");
struct s_141554350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[264];
            uint8_t f0x154_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554350_0) == 341, "");
struct s_141554470_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[68];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[46];
    uint8_t f0x112_8;
    uint8_t f0x113_8;
    uint8_t f0x114_8;
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[105];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554470_2) == 424, "");
struct s_141554890_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_34) == 432, "");
struct s_141554890_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_36) == 24, "");
struct s_141554890_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[164];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_37) == 200, "");
struct s_141554890_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_39) == 76, "");
struct s_141554890_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_40) == 32, "");
struct s_141554890_42 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554890_42) == 432, "");
#define s_141553620_38 class_146208640
#define s_1415542e0_0 class_146208640
#define s_141554470_0 class_146208640
#define s_141554890_35 class_14646f650
#define s_141554470_33 class_146699e40
#define s_141554890_33 class_146699e40

struct s_141553620_0;
struct s_141553620_1;
#define s_1415542e0_0 class_146208640
struct class_146208640;
struct s_141554350_0;
#define s_141554470_0 class_146208640
struct class_146208640;
struct s_141554470_2;
struct s_1400016d0_33;
struct s_141554470_2;

extern uint8_t g_148759720[];
extern uint64_t g_14909eab0;
extern uint8_t g_14909ead0[];

void sub_141553620(struct s_141553620_0 *a1, struct s_141553620_1 *a2);
int32_t sub_1415542e0(struct s_1415542e0_0 *a1, int32_t a2, void *a3);
void *sub_141554350(struct s_141554350_0 *a1);
uint128_t sub_141554400(void *a1, void *a2, void *a3);
void sub_141554470(struct s_141554470_0 *a1, void *a2, struct s_141554470_2 *a3, void *a4);
int32_t sub_141554890(struct s_141554890_0 *a1, struct s_141554890_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
