#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145525a40_35 s_14072e590_33
#define s_145525a40_34 s_1408a9ba0_34
#define s_145525a40_36 s_14005d3e0_42
#define s_145525a40_37 s_1400682f0_33
#define s_145525a40_38 s_14005d3e0_42
#define s_145525a40_41 s_145525a40_40
#define s_145525a40_43 s_145525a40_42

struct s_145525a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1720];
            uint64_t f0x6c8_64;
            uint8_t _pad_0x6d0[556];
            uint8_t f0x8fc_8;
            uint8_t _pad_0x8fd[59];
            uint32_t f0x938_32;
            uint8_t _pad_0x93c[56];
            uint32_t f0x974_32;
            uint8_t _pad_0x978[56];
            uint32_t f0x9b0_32;
            uint8_t _pad_0x9b4[56];
            uint32_t f0x9ec_32;
            uint8_t _pad_0x9f0[20];
            uint32_t f0xa04_32;
            uint16_t f0xa08_16;
            uint16_t f0xa0a_16;
            uint16_t f0xa0c_16;
            uint16_t f0xa0e_16;
            uint16_t f0xa10_16;
            uint16_t f0xa12_16;
            uint16_t f0xa14_16;
            uint16_t f0xa16_16;
            uint16_t f0xa18_16;
            uint16_t f0xa1a_16;
            uint16_t f0xa1c_16;
            uint16_t f0xa1e_16;
            uint16_t f0xa20_16;
            uint16_t f0xa22_16;
            uint16_t f0xa24_16;
            uint16_t f0xa26_16;
            uint16_t f0xa28_16;
            uint16_t f0xa2a_16;
            uint16_t f0xa2c_16;
            uint16_t f0xa2e_16;
            uint16_t f0xa30_16;
            uint16_t f0xa32_16;
            uint16_t f0xa34_16;
            uint16_t f0xa36_16;
            uint16_t f0xa38_16;
            uint16_t f0xa3a_16;
            uint16_t f0xa3c_16;
            uint16_t f0xa3e_16;
            uint16_t f0xa40_16;
            uint16_t f0xa42_16;
            uint16_t f0xa44_16;
            uint16_t f0xa46_16;
            uint16_t f0xa48_16;
            uint16_t f0xa4a_16;
            uint16_t f0xa4c_16;
            uint16_t f0xa4e_16;
            uint16_t f0xa50_16;
            uint16_t f0xa52_16;
            uint16_t f0xa54_16;
            uint16_t f0xa56_16;
            uint8_t _pad_0xa58[61];
            uint8_t f0xa95_8;
            uint8_t f0xa96_8;
            uint8_t f0xa97_8;
            uint8_t _pad_0xa98[5];
            uint8_t f0xa9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2300];
            uint32_t f0x8fc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_0) == 2718, "");
struct s_145525a40_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_32) == 64, "");
struct s_145525a40_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_33) == 160, "");
struct s_145525a40_39 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_39) == 26, "");
struct s_145525a40_40 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[9];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_40) == 42, "");
struct s_145525a40_42 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145525a40_42) == 38, "");

struct s_145525a40_0;

uint64_t sub_145525a40(struct s_145525a40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
