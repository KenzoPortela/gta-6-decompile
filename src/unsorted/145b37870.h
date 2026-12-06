#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b37ad0_0 s_145b37870_0

struct s_145b37870_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[35];
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[32];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[20];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[16];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
            uint32_t f0xa8_32;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[4];
            uint64_t f0xcc_64;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[56];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[28];
            uint64_t f0x144_64;
            uint8_t _pad_0x14c[8];
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t f0x159_8;
            uint8_t _pad_0x15a[2];
            uint32_t f0x15c_32;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
            uint64_t f0x164_64;
            uint64_t f0x16c_64;
            uint8_t f0x174_8;
            uint8_t _pad_0x175[3];
            uint32_t f0x178_32;
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[19];
            uint64_t f0x190_64;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[3];
            uint32_t f0x19c_32;
            uint64_t f0x1a0_64;
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[4];
            uint64_t f0x1bc_64;
            uint32_t f0x1c4_32;
            uint8_t _pad_0x1c8[1];
            uint8_t f0x1c9_8;
            uint8_t _pad_0x1ca[42];
            uint64_t f0x1f4_64;
            uint64_t f0x1fc_64;
            uint8_t _pad_0x204[8];
            uint8_t f0x20c_8;
            uint8_t _pad_0x20d[7];
            uint32_t f0x214_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[329];
            uint64_t f0x149_64;
            uint8_t _pad1_0x151[91];
            uint64_t f0x1ac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b37870_0) == 536, "");
struct s_145b37a20_0 {
    uint8_t _pad_0x0[516];
    uint64_t f0x204_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b37a20_0) == 524, "");
struct s_145b37a40_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[188];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[68];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b37a40_0) == 408, "");

struct s_145b37870_0;
struct s_145b37a20_0;
struct s_145b37a40_0;
struct s_145b37870_0;

extern const uint8_t g_146194de0[];
extern const uint8_t g_146194de4[];
extern const uint8_t g_146194dec[];

int8_t sub_145b37870(struct s_145b37870_0 *a1);
void sub_145b37a20(struct s_145b37a20_0 *a1);
void sub_145b37a40(struct s_145b37a40_0 *a1);
void sub_145b37ad0(struct s_145b37ad0_0 *a1);

#ifdef __cplusplus
}
#endif
