#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448fe260_32 s_140034e90_1
#define s_1448fd540_33 s_14010ab40_32
#define s_1448fd540_34 s_14010ab40_32
#define s_1448fd7e0_42 s_14010ab40_32
#define s_1448fd7e0_43 s_14010ab40_32
#define s_1448fd540_0 s_14036ec40_0
#define s_1448fd7e0_0 s_14036ec40_0
#define s_1448fd7e0_33 s_14039dc10_41
#define s_1448fc990_32 s_1400df830_33
#define s_1448fc9a0_32 s_1400c69e0_33
#define s_1448fc9a0_34 s_140096f50_41
#define s_1448fc9a0_35 s_1400682f0_33
#define s_1448fc9a0_36 s_140004ce0_1
#define s_1448fc9a0_38 s_14001de10_33
#define s_1448fc9a0_39 s_140060340_1
#define s_1448fc9a0_40 s_1400f3720_54
#define s_1448fc9a0_42 s_1400699b0_34
#define s_1448fcec0_32 s_140001550_32
#define s_1448fcec0_33 s_1400c69e0_33
#define s_1448fcec0_34 s_1400682f0_33
#define s_1448fcec0_35 s_14031f560_33
#define s_1448fcec0_38 s_140cf2a60_36
#define s_1448fcec0_42 s_140435860_1
#define s_1448fcec0_43 s_140086830_45
#define s_1448fcec0_47 s_1400095e0_35
#define s_1448fcec0_50 s_1423044a0_34
#define s_1448fcec0_51 s_140004ce0_1
#define s_1448fd730_32 s_140026960_0
#define s_1448fd7e0_1 s_1418c1be0_1
#define s_1448fd7e0_32 s_140001550_32
#define s_1448fd7e0_35 s_1400682f0_33
#define s_1448fd7e0_36 s_140003fc0_36
#define s_1448fd7e0_38 s_14039dc10_71
#define s_1448fd7e0_40 s_14039dc10_71
#define s_1448fd7e0_41 s_14039dc10_72
#define s_1448fd7e0_44 s_140003a10_33
#define s_1448fd7e0_45 s_14039dc10_71
#define s_1448fd7e0_46 s_1400b7600_35
#define s_1448fe0b0_0 s_1400fb5b0_0
#define s_1448fe260_0 s_1408bb260_34
#define s_1448fe310_0 s_14003afa0_32
#define s_1448fe3c0_0 s_1400fb5b0_0
#define s_1415f44f0_1 s_140034e90_1
#define s_144f62a80_2 s_140034e90_1

struct s_1448fc9a0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fc9a0_33) == 64, "");
struct s_1448fc9a0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fc9a0_37) == 15160, "");
struct s_1448fc9a0_41 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[44];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fc9a0_41) == 144, "");
struct s_1448fcec0_1 {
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
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_1) == 72, "");
struct s_1448fcec0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_36) == 64, "");
struct s_1448fcec0_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_37) == 160, "");
struct s_1448fcec0_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_39) == 144, "");
struct s_1448fcec0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[19];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_40) == 144, "");
struct s_1448fcec0_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_41) == 108, "");
struct s_1448fcec0_44 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_44) == 36, "");
struct s_1448fcec0_45 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[23];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_45) == 36, "");
struct s_1448fcec0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_46) == 40, "");
struct s_1448fcec0_48 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_48) == 40, "");
struct s_1448fcec0_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fcec0_49) == 24, "");
struct s_1448fd540_32 {
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fd540_32) == 90, "");
struct s_1448fd730_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15176];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fd730_1) == 15192, "");
struct s_1448fd7e0_39 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[132];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fd7e0_39) == 145, "");
struct s_1448fe0b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe0b0_32) == 24, "");
struct s_1448fe0b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe0b0_33) == 24, "");
struct s_1448fe0b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe0b0_34) == 24, "");
struct s_1448fe310_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe310_32) == 24, "");
struct s_1448fe3c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe3c0_32) == 24, "");
struct s_1448fe3c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe3c0_33) == 24, "");
struct s_1448fe3c0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe3c0_34) == 24, "");
struct s_1448fe550_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fe550_32) == 24, "");
#define s_1448fd7e0_37 class_146696f80
#define s_1448fd7e0_34 class_146699020

struct class_146396ed0;
struct class_1466980e0;
struct s_140034e90_1;
struct s_1448fcec0_1;
struct s_1448fd730_1;
struct s_1418c1be0_1;
struct s_1400fb5b0_0;
struct s_14003afa0_32;
struct s_1400fb5b0_0;
struct s_140034e90_1;

uint64_t class_1466980e0__vf16(void);
uint64_t sub_1448fd540(struct class_1466980e0 *a1, uint32_t a2);
int8_t sub_1448fd730(void *a1, struct s_1448fd730_1 *a2, struct s_144f62a80_2 *a3);
void sub_1448fd7e0(struct class_1466980e0 *a1, struct s_1448fd7e0_1 *a2);
void *sub_1448fe0b0(struct s_1448fe0b0_0 *a1, void *a2);
uint128_t sub_1448fe250(void *a1, float a2);
void sub_1448fe260(struct class_146396ed0 *a1, struct s_1415f44f0_1 *a2);
void sub_1448fe310(struct s_1448fe310_0 *a1, float a2);
void sub_1448fe3a0(void *a1, uint8_t a2);
void *sub_1448fe3c0(struct s_1448fe3c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
