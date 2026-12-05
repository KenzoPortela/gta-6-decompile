#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c0400_32 s_14036b6e0_35
#define s_1427c15a0_2 s_14004af20_32
#define s_1427c15a0_50 s_140014c60_34
#define s_1427c15a0_55 s_14010e990_2
#define s_1427c15a0_56 s_1400720b0_37

struct s_1427c15a0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[120];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_32) == 205, "");
struct s_1427c15a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[160];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[678];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_33) == 900, "");
struct s_1427c15a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[132];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_34) == 205, "");
struct s_1427c15a0_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[160];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[678];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_35) == 900, "");
struct s_1427c15a0_36 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[31];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[714];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_36) == 776, "");
struct s_1427c15a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[14];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_37) == 56, "");
struct s_1427c15a0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_38) == 143, "");
struct s_1427c15a0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[29];
            uint8_t f0x35_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_39) == 54, "");
struct s_1427c15a0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[14];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_40) == 72, "");
struct s_1427c15a0_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t _pad_0x8f[169];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_41) == 316, "");
struct s_1427c15a0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_42) == 48, "");
struct s_1427c15a0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_43) == 72, "");
struct s_1427c15a0_44 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[30];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_44) == 316, "");
struct s_1427c15a0_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_45) == 48, "");
struct s_1427c15a0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_46) == 40, "");
struct s_1427c15a0_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[240];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_47) == 282, "");
struct s_1427c15a0_48 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_48) == 72, "");
struct s_1427c15a0_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_49) == 48, "");
struct s_1427c15a0_51 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_51) == 72, "");
struct s_1427c15a0_52 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_52) == 48, "");
struct s_1427c15a0_53 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_53) == 80, "");
struct s_1427c15a0_54 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c15a0_54) == 28, "");

struct class_14646e7e0;
struct s_14004af20_32;

extern uint64_t g_1478a9a00;
extern uint8_t g_1478a9a08[];
extern uint8_t g_1478a9a09;
extern uint8_t g_1478a9a0a;
extern uint32_t g_1478a9a14;
extern uint16_t g_1478a9a20;
extern uint8_t g_1478a9bd0;
extern uint64_t g_148562648;
extern uint32_t g_148562658;
extern uint64_t g_148562670;
extern uint32_t g_148562678;

void sub_1427c0400(void);
uint64_t sub_1427c1500(void);
void sub_1427c15a0(struct class_14646e7e0 *a1, void *a2, struct s_1427c15a0_2 *a3, uint64_t a4);
int32_t sub_1427c2090(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
