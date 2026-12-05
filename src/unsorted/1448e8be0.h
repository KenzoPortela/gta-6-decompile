#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448e9080_32 s_14010ab40_32
#define s_1448e9080_33 s_14010ab40_32
#define s_1448e94b0_33 s_14010ab40_32
#define s_1448e94b0_34 s_14010ab40_32
#define s_1448e94b0_37 s_14019c3e0_33
#define s_1448e9080_0 s_14036ec40_0
#define s_1448e9400_0 s_14036ec40_0
#define s_1448e94b0_0 s_14036ec40_0
#define s_1448e98c0_0 s_14036ec40_0
#define s_1448e9080_37 s_14039dc10_41
#define s_1448e9400_32 s_14039dc10_41
#define s_1448e94b0_35 s_1407f4f10_0
#define s_1448e8be0_32 s_140007de0_32
#define s_1448e8be0_33 s_1400095e0_35
#define s_1448e8be0_34 s_1400095e0_35
#define s_1448e8be0_36 s_140003340_34
#define s_1448e8be0_37 s_140086830_42
#define s_1448e8be0_38 s_140086830_45
#define s_1448e8be0_42 s_140435860_1
#define s_1448e8be0_43 s_140086830_42
#define s_1448e8be0_44 s_140086830_45
#define s_1448e8be0_45 s_140086830_45
#define s_1448e9080_34 s_140218410_32
#define s_1448e9080_38 s_14001de10_33
#define s_1448e94b0_38 s_14053e3d0_0
#define s_1448e94b0_39 s_140f6c490_2
#define s_1448e94b0_40 s_14029af50_1
#define s_1448e94b0_41 s_140003730_35
#define s_144e4df70_0 s_14003bdc0_0

struct s_1448e8be0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8be0_1) == 72, "");
struct s_1448e8be0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8be0_35) == 140, "");
struct s_1448e8be0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8be0_39) == 64, "");
struct s_1448e8be0_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8be0_40) == 160, "");
struct s_1448e8be0_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[132];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8be0_41) == 160, "");
struct s_1448e9080_35 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e9080_35) == 152, "");
struct s_1448e9080_36 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[4];
    union { uint32_t f0x6f8_32; float f0x6f8_f32; };
    uint8_t f0x6fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e9080_36) == 1789, "");
struct s_1448e94b0_32 {
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e94b0_32) == 146, "");
#define s_1448e94b0_2 class_146696f80
#define s_1448e94b0_36 class_146696f80

struct class_146699460;
struct class_14669f470;
struct s_1448e8be0_1;
struct s_14003bdc0_0;

uint64_t class_14669f470__vf16(void);
void sub_1448e9080(struct class_14669f470 *a1, uint32_t a2);
void sub_1448e9400(struct class_14669f470 *a1, uint32_t a2);
void sub_1448e9480(struct class_14669f470 *a1, uint32_t a2);
uint64_t sub_1448e9490(void);
void sub_1448e94b0(struct class_14669f470 *a1, struct s_144e4df70_0 *a2, struct class_146699460 *a3);
float sub_1448e98a0(uint8_t a1, float a2);
uint64_t sub_1448e98c0(struct class_14669f470 *a1);

#ifdef __cplusplus
}
#endif
