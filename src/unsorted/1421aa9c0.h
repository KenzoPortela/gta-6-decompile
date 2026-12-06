#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421ad680_0 s_142179cd0_0
#define s_1421aa9c0_0 s_140594db0_1
#define s_1421ae170_0 s_1421aa9c0_0
#define s_1421ae170_1 s_1421aa9c0_0
#define s_1421aab90_0 s_140096f50_41
#define s_1421aabf0_1 s_14217b6d0_1
#define s_1421adae0_2 s_1421aad60_1
#define s_1421aad60_32 s_1421aad60_1
#define s_1421aaf90_0 s_1421aadc0_0
#define s_1421ac030_0 s_1421aadc0_0
#define s_1421ac240_0 s_1421aadc0_0
#define s_1421aca90_0 s_1421aadc0_0
#define s_1421ad1f0_0 s_1421aadc0_0
#define s_1421ad3a0_0 s_1421aadc0_0
#define s_1421ad950_0 s_1421aadc0_0
#define s_1421aaf90_32 s_140004ce0_1
#define s_1421aaf90_33 s_140003340_34
#define s_1421ac030_1 s_1403c2660_1
#define s_1421ad1f0_2 s_1421ac240_32
#define s_1421ad3a0_32 s_1421ac240_32
#define s_1421aca90_32 s_14217b6d0_1
#define s_1421ad680_2 s_140067360_1
#define s_1421ada90_0 s_140096f50_41
#define s_1421adae0_0 s_140594db0_1
#define s_1421adf80_0 s_140594db0_1
#define s_1421ae170_2 s_140045f20_0
#define s_1421ae170_34 s_140008a30_3
#define s_1421ae170_35 s_140008a30_3
#define s_142179e10_1 s_142179cd0_0
#define s_142179e10_2 s_142179cd0_0

struct s_1421aaae0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[252];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aaae0_0) == 320, "");
struct s_1421aabf0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[164];
    uint64_t f0x118_64;
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[16];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aabf0_0) == 316, "");
struct s_1421aad60_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aad60_0) == 88, "");
struct s_1421aad60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aad60_1) == 32, "");
struct s_1421aadc0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t _pad_0xd[19];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[16];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[36];
            uint64_t f0xc8_64;
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t _pad_0xd4[20];
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[48];
            uint32_t f0x138_32;
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t f0x144_8;
            uint8_t f0x145_8;
            uint8_t _pad_0x146[1];
            uint8_t f0x147_8;
            union { uint32_t f0x148_32; float f0x148_f32; };
            uint8_t _pad_0x14c[16];
            uint64_t f0x15c_64;
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint8_t _pad_0x168[16];
            uint32_t f0x178_32;
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[55];
            uint8_t f0x1b4_8;
            uint8_t _pad_0x1b5[3];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            uint32_t f0x1bc_32;
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            union { uint32_t f0x1d0_32; float f0x1d0_f32; };
            union { uint32_t f0x1d4_32; float f0x1d4_f32; };
            uint8_t f0x1d8_8;
            uint8_t _pad_0x1d9[3];
            uint32_t f0x1dc_32;
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            union { uint32_t f0x1e4_32; float f0x1e4_f32; };
            uint8_t _pad_0x1e8[16];
            uint64_t f0x1f8_64;
            union { uint32_t f0x200_32; float f0x200_f32; };
            uint8_t _pad_0x204[36];
            uint64_t f0x228_64;
            union { uint32_t f0x230_32; float f0x230_f32; };
            uint8_t _pad_0x234[36];
            uint64_t f0x258_64;
            union { uint32_t f0x260_32; float f0x260_f32; };
            uint8_t _pad_0x264[16];
            uint32_t f0x274_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
            uint8_t _pad1_0x100[192];
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aadc0_0) == 632, "");
struct s_1421ac240_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421ac240_32) == 32, "");
struct s_1421ad680_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421ad680_32) == 48, "");
struct s_1421ad680_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421ad680_33) == 16, "");
struct s_1421ae170_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421ae170_32) == 16, "");
struct s_1421ae170_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421ae170_33) == 16, "");

struct s_142179cd0_0;
struct s_142179cd0_0;
struct s_142179cd0_0;
struct s_140594db0_1;
struct s_1421aaae0_0;
struct s_140096f50_41;
struct s_1421aabf0_0;
struct s_14217b6d0_1;
struct s_1421aad60_0;
struct s_1421aad60_1;
struct s_1421aadc0_0;
struct s_1421aadc0_0;
struct s_1421aadc0_0;
struct s_1403c2660_1;
struct s_1421aadc0_0;
struct s_1421aadc0_0;
struct s_1421aadc0_0;
struct s_1421ac240_32;
struct s_1421aadc0_0;
struct s_142179cd0_0;
struct s_140067360_1;
struct s_1421aadc0_0;
struct s_140096f50_41;
struct s_140594db0_1;
struct s_1421aad60_1;
struct s_140594db0_1;
struct s_140594db0_1;
struct s_140594db0_1;
struct s_140045f20_0;

void sub_1421aa9c0(struct s_1421aa9c0_0 *a1, uint64_t a2);
void sub_1421aaae0(struct s_1421aaae0_0 *a1, void *a2, struct s_142179e10_2 *a3, uint128_t a4, uint64_t a5);
float sub_1421aab90(struct s_1421aab90_0 *a1, uint128_t a2, uint128_t a3);
void sub_1421aabf0(struct s_1421aabf0_0 *a1, struct s_1421aabf0_1 *a2);
void sub_1421aad60(struct s_1421aad60_0 *a1, struct s_1421aad60_1 *a2);
void sub_1421aadc0(struct s_1421aadc0_0 *a1, uint128_t a2, void *a3, void *a4, uint8_t a5);
void sub_1421aaf90(struct s_1421aaf90_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void sub_1421ac030(struct s_1421ac030_0 *a1, struct s_1421ac030_1 *a2, void *a3, void *a4);
void sub_1421ac240(struct s_1421ac240_0 *a1, void *a2, struct s_142179cd0_0 *a3, void *a4);
uint64_t sub_1421aca90(struct s_1421aca90_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
struct s_142179e10_1 *sub_1421ad1f0(struct s_1421ad1f0_0 *a1, struct s_142179e10_1 *a2, struct s_1421ad1f0_2 *a3, struct s_142179cd0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);
int8_t sub_1421ad3a0(struct s_1421ad3a0_0 *a1, struct s_142179cd0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1421ad680(struct s_1421ad680_0 *a1, void *a2, struct s_1421ad680_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_1421ad950(struct s_1421ad950_0 *a1, void *a2);
void sub_1421ada90(struct s_1421ada90_0 *a1, void *a2, uint128_t a3);
void sub_1421adae0(struct s_1421adae0_0 *a1, void *a2, struct s_1421adae0_2 *a3);
void *sub_1421add40(void *a1, uint128_t a2, uint128_t a3, uint8_t a4);
int8_t sub_1421ade20(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5);
float sub_1421adf50(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4);
struct s_1421adf80_0 *sub_1421adf80(struct s_1421adf80_0 *a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_1421ae170(struct s_1421ae170_0 *a1, struct s_1421ae170_1 *a2, struct s_1421ae170_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
