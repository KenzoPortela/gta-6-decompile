#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145208770_52 s_14033e820_38
#define s_145208280_0 s_1406cc8b0_32
#define s_145208280_34 s_1400095e0_32
#define s_145208280_35 s_140003fc0_0
#define s_145208680_32 s_145208620_0
#define s_145208680_33 s_14002d130_34
#define s_145208680_34 s_141367ba0_44
#define s_1452086f0_32 s_1400955c0_34
#define s_145208770_32 s_140001550_32
#define s_145208770_34 s_1400095e0_32
#define s_145209a80_1 s_145208770_35
#define s_145208770_37 s_142065370_35
#define s_145208770_38 s_14002dab0_33
#define s_145209a80_34 s_145208770_39
#define s_145208770_48 s_140003a10_33
#define s_145208770_49 s_1400955c0_34
#define s_145208770_50 s_1400095e0_35
#define s_145208770_53 s_144433e60_38
#define s_145208770_55 s_140003a10_33
#define s_145208770_56 s_140038110_0
#define s_145208770_57 s_140003a10_33
#define s_145208770_58 s_14000c2f0_34
#define s_145208770_59 s_140003a10_33
#define s_145208770_60 s_1400b0050_34
#define s_145208770_68 s_145208770_47
#define s_145208770_69 s_140003a10_33
#define s_145208770_70 s_140003a10_33
#define s_145208770_71 s_1400095e0_35
#define s_145208770_72 s_1400095e0_35
#define s_145208770_74 s_140003a10_33
#define s_145208770_75 s_140038110_0
#define s_145208770_76 s_140003a10_33
#define s_145208770_78 s_140096f50_160
#define s_145208770_79 s_140003a10_33
#define s_145208770_80 s_140003a10_33
#define s_145208770_81 s_1400095e0_35
#define s_145208770_82 s_140096f50_160
#define s_145208770_83 s_140003a10_33
#define s_145208770_84 s_140003a10_33
#define s_145209990_33 s_140003340_34
#define s_145209a20_34 s_140003340_34
#define s_145209a80_32 s_140001550_32
#define s_145209a80_33 s_14002dab0_33
#define s_145209a80_40 s_140003a10_33
#define s_145209a80_41 s_1400095e0_35
#define s_145209a80_42 s_145208770_51
#define s_145209a80_44 s_140003a10_33
#define s_145209a80_45 s_140038110_0
#define s_145209a80_46 s_140003a10_33
#define s_145209a80_47 s_140003a10_33
#define s_145209a80_48 s_140003a10_33
#define s_145209a80_49 s_1400095e0_35
#define s_145209a80_50 s_140003a10_33

struct s_145208280_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208280_1) == 96, "");
struct s_145208280_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208280_32) == 48, "");
struct s_145208280_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208280_33) == 17, "");
struct s_145208280_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208280_36) == 17, "");
struct s_145208280_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208280_37) == 94, "");
struct s_145208620_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[1];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[179];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208620_0) == 343, "");
struct s_145208680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208680_0) == 91, "");
struct s_1452086f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[26];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[29];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[39];
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452086f0_0) == 141, "");
struct s_145208770_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_0) == 24, "");
struct s_145208770_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[65];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_1) == 91, "");
struct s_145208770_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_33) == 48, "");
struct s_145208770_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[10];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[7];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_35) == 64, "");
struct s_145208770_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_39) == 176, "");
struct s_145208770_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_40) == 16, "");
struct s_145208770_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_41) == 24, "");
struct s_145208770_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_42) == 168, "");
struct s_145208770_43 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_43) == 64, "");
struct s_145208770_44 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_44) == 176, "");
struct s_145208770_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_45) == 16, "");
struct s_145208770_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_46) == 24, "");
struct s_145208770_47 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_47) == 168, "");
struct s_145208770_51 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_51) == 136, "");
struct s_145208770_54 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_54) == 136, "");
struct s_145208770_61 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_61) == 16, "");
struct s_145208770_62 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_62) == 24, "");
struct s_145208770_63 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_63) == 168, "");
struct s_145208770_64 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_64) == 64, "");
struct s_145208770_65 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_65) == 176, "");
struct s_145208770_66 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_66) == 16, "");
struct s_145208770_67 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_67) == 24, "");
struct s_145208770_73 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_73) == 136, "");
struct s_145208770_77 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145208770_77) == 64, "");
struct s_145209a20_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a20_33) == 48, "");
struct s_145209a80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_0) == 16, "");
struct s_145209a80_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_35) == 16, "");
struct s_145209a80_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_36) == 24, "");
struct s_145209a80_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_37) == 168, "");
struct s_145209a80_38 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_38) == 64, "");
struct s_145209a80_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_39) == 176, "");
struct s_145209a80_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145209a80_43) == 136, "");
#define s_145209990_32 class_1462f7170
#define s_145209a20_32 class_1462f7170
#define s_145208770_36 class_14651c380

struct class_14651c380;
struct class_146535930;
struct s_1406cc8b0_32;
struct s_145208280_1;
struct s_145208620_0;
struct s_145208680_0;
struct s_1452086f0_0;
struct s_145208770_0;
struct s_145208770_1;
struct s_145209a80_0;
struct s_145208770_35;

void sub_145208280(struct s_145208280_0 *a1, struct s_145208280_1 *a2);
uint64_t sub_145208620(struct s_145208620_0 *a1, uint8_t a2);
uint64_t sub_145208680(struct s_145208680_0 *a1);
int8_t sub_1452086f0(struct s_1452086f0_0 *a1);
uint64_t sub_145208770(struct s_145208770_0 *a1, struct s_145208770_1 *a2);
void *class_146535930__vf93(struct class_146535930 *self);
void *class_14651c380__vf93(struct class_14651c380 *self);
void sub_145209a80(struct s_145209a80_0 *a1, struct s_145209a80_1 *a2);

#ifdef __cplusplus
}
#endif
