#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a79e30_32 s_14005c700_36
#define s_143a79e30_35 s_14005c700_36
#define s_143a79e30_38 s_14005c700_36
#define s_143a79e30_58 s_14005c700_36
#define s_143a79e30_53 s_14005c700_37
#define s_143a79e30_63 s_14005c700_37
#define s_143a79e30_84 s_14005c700_37
#define s_143a79e30_60 s_14005c700_43
#define s_143a79e30_76 s_14005c700_43
#define s_143a79e30_43 s_14005d3e0_45
#define s_143a79e30_68 s_14005d3e0_45
#define s_143a79e30_78 s_14005d3e0_45
#define s_143a79e30_44 s_14005d3e0_47
#define s_143a79e30_69 s_14005d3e0_47
#define s_143a79e30_79 s_14005d3e0_47
#define s_143a79e30_33 s_1402a1900_1
#define s_143a79e30_37 s_1402a1900_1
#define s_143a79e30_47 s_1402a1900_1
#define s_143a79e30_36 s_140003c30_33
#define s_143a79e30_40 s_14030b770_1
#define s_143a79e30_41 s_1402a8140_32
#define s_143a79e30_42 s_1402a8140_32
#define s_143a79e30_45 s_14030b770_1
#define s_143a79e30_46 s_14006a390_32
#define s_143a79e30_48 s_1402a8140_32
#define s_143a79e30_49 s_14000d780_32
#define s_143a79e30_54 s_140096f50_162
#define s_143a79e30_55 s_143a75900_2
#define s_143a79e30_57 s_14005c700_37
#define s_143a79e30_61 s_140050480_35
#define s_143a79e30_62 s_140158c60_2
#define s_143a79e30_65 s_140003340_34
#define s_143a79e30_66 s_1401511d0_32
#define s_143a79e30_67 s_1402a8140_32
#define s_143a79e30_70 s_1402a8140_32
#define s_143a79e30_71 s_1403d5a90_0
#define s_143a79e30_73 s_1401511d0_32
#define s_143a79e30_74 s_1402a8140_32
#define s_143a79e30_75 s_1402a8140_32
#define s_143a79e30_77 s_140001440_33
#define s_143a79e30_81 s_1400065c0_32
#define s_143a79e30_82 s_140001550_33
#define s_143a79e30_83 s_140150ff0_33

struct s_143a79e30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[180];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[8];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[108];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_0) == 352, "");
struct s_143a79e30_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[180];
            uint64_t f0xd0_64;
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[8];
            uint32_t f0xe4_32;
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[4];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[8];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[48];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint8_t _pad_0x158[5];
            uint8_t f0x15d_8;
            uint8_t _pad_0x15e[2];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[11];
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint64_t f0x178_64;
            uint8_t _pad_0x180[52];
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[328];
            uint32_t f0x300_32;
            uint8_t _pad_0x304[416];
            uint32_t f0x4a4_32;
            uint8_t f0x4a8_8;
            uint8_t _pad_0x4a9[439];
            uint32_t f0x660_32;
            uint16_t f0x664_16;
            uint8_t _pad_0x666[874];
            uint64_t f0x9d0_64;
            uint8_t _pad_0x9d8[400];
            uint32_t f0xb68_32;
            uint8_t _pad_0xb6c[252];
            uint32_t f0xc68_32;
            uint8_t _pad_0xc6c[9460];
            uint32_t f0x3160_32;
            uint8_t _pad_0x3164[156];
            uint32_t f0x3200_32;
            uint8_t _pad_0x3204[5020];
            uint64_t f0x45a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad1_0x164[2162];
            uint64_t f0x9d6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_34) == 17832, "");
struct s_143a79e30_39 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[21];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[2];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[3];
    uint64_t f0x164_64;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t _pad_0x174[28];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[8];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint8_t _pad_0x1a8[4];
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    uint8_t _pad_0x1b8[18];
    uint8_t f0x1ca_8;
    uint8_t f0x1cb_8;
    uint8_t f0x1cc_8;
    uint8_t _pad_0x1cd[1];
    uint8_t f0x1ce_8;
    uint8_t _pad_0x1cf[2049];
    uint32_t f0x9d0_32;
    union { uint32_t f0x9d4_32; float f0x9d4_f32; };
    uint32_t f0x9d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_39) == 2524, "");
struct s_143a79e30_50 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[40];
    uint32_t f0x160_32;
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[12];
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    uint8_t _pad_0x1a4[41];
    uint8_t f0x1cd_8;
    uint8_t _pad_0x1ce[1];
    uint8_t f0x1cf_8;
    uint8_t _pad_0x1d0[2060];
    uint8_t f0x9dc_8;
    uint8_t f0x9dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_50) == 2526, "");
struct s_143a79e30_51 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[72];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_51) == 352, "");
struct s_143a79e30_52 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[228];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint8_t _pad_0xe8[32];
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[76];
            uint32_t f0x15c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[349];
            uint8_t f0x15d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_52) == 352, "");
struct s_143a79e30_56 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_56) == 204, "");
struct s_143a79e30_59 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_59) == 232, "");
struct s_143a79e30_64 {
    uint8_t _pad_0x0[244];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[97];
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_64) == 350, "");
struct s_143a79e30_72 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_72) == 20, "");
struct s_143a79e30_80 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_80) == 232, "");
struct s_143a79e30_85 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[320];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a79e30_85) == 352, "");

struct s_143a79e30_0;

int32_t sub_143a79e30(struct s_143a79e30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
