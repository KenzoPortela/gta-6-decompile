#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420d760_45 s_1400016d0_33
#define s_14420dc10_1 s_1400016d0_33
#define s_14420de10_32 s_1400016d0_33
#define s_14420e400_0 s_1400016d0_33
#define s_14420d350_32 s_14031ef90_34
#define s_14420d350_33 s_14031ef90_34
#define s_14420dff0_32 s_14031ef90_34
#define s_14420ed70_0 s_14073cbd0_0
#define s_14420d760_50 s_1408317a0_34
#define s_14420dc10_32 s_1408317a0_34
#define s_14420de10_35 s_1408317a0_34
#define s_14420d350_36 s_1420b7f70_1
#define s_14420d350_34 s_140c75ae0_33
#define s_14420d350_35 s_1408822a0_33
#define s_14420d350_37 s_140082570_33
#define s_14420d760_34 s_140001440_34
#define s_14420d760_37 s_140001440_32
#define s_14420d760_40 s_14018d860_44
#define s_14420d760_42 s_140061300_0
#define s_14420d760_44 s_140001830_35
#define s_14420d760_47 s_1400b3140_34
#define s_14420d760_48 s_143529ad0_59
#define s_14420d760_49 s_140013a90_34
#define s_14420d760_52 s_140014c20_0
#define s_14420d760_53 s_1401f7500_127
#define s_14420dd30_32 s_140057c80_38
#define s_14420dd30_33 s_14419d700_33
#define s_14420de10_34 s_140221a80_32
#define s_14420e270_0 s_140003fc0_0
#define s_14420e270_32 s_140001440_32
#define s_14420e2e0_0 s_140003fc0_0
#define s_14420e2e0_32 s_140001440_32
#define s_14420e370_0 s_140003fc0_0
#define s_14420e370_32 s_140001440_32
#define s_14420e400_1 s_140051d40_34
#define s_14420e400_32 s_140327740_34
#define s_14420e480_34 s_140001830_35
#define s_14420e480_37 s_140014c60_34
#define s_14420e480_41 s_140001830_35
#define s_14420e480_42 s_140150ab0_32
#define s_14420e480_43 s_140150ab0_32
#define s_14420e480_45 s_140001830_35
#define s_14420e480_46 s_140014c60_34
#define s_14420ec40_0 s_140003fc0_0
#define s_14050e960_0 s_1400016d0_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_14420d670_0 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[712];
    uint32_t f0xbe0_32;
    uint32_t f0xbe4_32;
    uint8_t f0xbe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d670_0) == 3049, "");
struct s_14420d760_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_32) == 24, "");
struct s_14420d760_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_36) == 48, "");
struct s_14420d760_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_38) == 24, "");
struct s_14420d760_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[296];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_39) == 712, "");
struct s_14420d760_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_41) == 24, "");
struct s_14420d760_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_43) == 48, "");
struct s_14420d760_46 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_46) == 4272, "");
struct s_14420d760_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d760_51) == 24, "");
struct s_14420db90_32 {
    uint8_t _pad_0x0[2820];
    uint8_t f0xb04_8;
    uint8_t _pad_0xb05[811];
    uint32_t f0xe30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420db90_32) == 3636, "");
struct s_14420dd30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420dd30_0) == 25, "");
struct s_14420de10_33 {
    uint8_t _pad_0x0[14373];
    uint8_t f0x3825_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420de10_33) == 14374, "");
struct s_14420e120_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e120_0) == 44, "");
struct s_14420e1a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e1a0_0) == 75, "");
struct s_14420e400_2 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e400_2) == 960, "");
struct s_14420e480_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_32) == 24, "");
struct s_14420e480_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_33) == 41, "");
struct s_14420e480_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_35) == 24, "");
struct s_14420e480_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_36) == 32, "");
struct s_14420e480_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_38) == 24, "");
struct s_14420e480_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_39) == 32, "");
struct s_14420e480_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_40) == 41, "");
struct s_14420e480_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420e480_44) == 24, "");
#define s_14420d760_33 class_1462e6510
#define s_14420d760_35 class_1463e5de0
#define s_14420d760_0 class_1465b6020
#define s_14420db90_0 class_1465b6020
#define s_14420dbf0_0 class_1465b6020
#define s_14420dc10_0 class_1465b6020
#define s_14420de10_0 class_1465b6020
#define s_14420df60_0 class_1465b6020
#define s_14420dff0_0 class_1465b6020

struct class_1465b6020;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14420dd30_0;
struct s_14420e120_0;
struct s_14420e1a0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_14420e400_2;
struct s_140003fc0_0;
struct s_14073cbd0_0;
struct s_1400525e0_35;

extern const uint8_t g_1465b6020[];
extern uint8_t g_14a9451a5;

int8_t class_1465b6020__vf1(uint64_t a1, uint32_t a2);
void *class_1465b6020__vf2(uint64_t a1, void *a2);
void sub_14420d670(struct class_1465b6020 *a1);
void sub_14420d760(struct class_1465b6020 *a1);
void sub_14420db90(struct class_1465b6020 *a1);
void sub_14420dbf0(struct class_1465b6020 *a1);
void sub_14420dc10(struct class_1465b6020 *a1, struct s_14420dc10_1 *a2);
void sub_14420dd30(struct s_14420dd30_0 *a1, struct s_14050e960_0 *a2);
void sub_14420de10(struct class_1465b6020 *a1);
void sub_14420df60(struct class_1465b6020 *a1, void *a2);
void sub_14420dff0(struct class_1465b6020 *a1, uint128_t a2);
struct s_14420e120_0 *sub_14420e120(struct s_14420e120_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3);
void sub_14420e190(struct class_1465b6020 *a1, void *a2);
struct s_14420e1a0_0 *sub_14420e1a0(struct s_14420e1a0_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3);
void sub_14420e250(struct class_1465b6020 *a1, void *a2);
void sub_14420e260(struct class_1465b6020 *a1, void *a2);
void sub_14420e270(struct s_14420e270_0 *a1, void *a2);
void sub_14420e2e0(struct s_14420e2e0_0 *a1, void *a2);
void sub_14420e370(struct s_14420e370_0 *a1, void *a2);
int8_t sub_14420e400(struct s_14420e400_0 *a1, struct s_14420e400_1 *a2, struct s_14420e400_2 *a3);
void sub_14420ec40(struct s_14420ec40_0 *a1);
void sub_14420ed70(struct s_14420ed70_0 *a1);

#ifdef __cplusplus
}
#endif
