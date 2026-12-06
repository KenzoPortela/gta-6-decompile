#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d5e8f0_32 s_1400016d0_33
#define s_142d5ec50_1 s_1400016d0_33
#define s_142d5fa90_1 s_1400016d0_33
#define s_142d5fd80_1 s_1400016d0_33
#define s_142d601b0_1 s_1400016d0_33
#define s_142d60720_2 s_1400016d0_33
#define s_142d5ea10_1 s_1402246e0_0
#define s_142d5fa90_2 s_1402246e0_0
#define s_142d601b0_2 s_1402246e0_0
#define s_142d5ef60_0 s_140dcd300_0
#define s_142d601b0_32 s_141184640_0
#define s_142d5e8f0_2 s_141799f00_1
#define s_142d5e880_0 s_140038110_0
#define s_142d5e8d0_0 s_1404fa150_0
#define s_142d5e8f0_0 s_140088aa0_34
#define s_142d5e8f0_33 s_140ac5010_36
#define s_142d5ea10_0 s_142a37db0_32
#define s_142d60470_32 s_142d5eab0_2
#define s_142d5eab0_32 s_14007f130_32
#define s_142d60470_33 s_142d5eab0_33
#define s_142d607e0_0 s_142d5eab0_33
#define s_142d5eb70_32 s_1400095e0_35
#define s_142d5eba0_32 s_140014c20_0
#define s_142d5ec00_0 s_140004ce0_1
#define s_142d5ec50_0 s_142d5ec00_0
#define s_142d5ec50_32 s_140014c20_0
#define s_142d5efb0_0 s_1400fb5b0_0
#define s_142d5efb0_34 s_140d3d280_2
#define s_142d5f230_32 s_140001550_32
#define s_142d5f230_33 s_140003a10_33
#define s_142d5f230_34 s_1400095e0_32
#define s_142d5f230_35 s_140085660_33
#define s_142d5f230_36 s_140061300_0
#define s_142d5f230_37 s_140003a10_33
#define s_142d5f230_38 s_1400682f0_33
#define s_142d5f230_39 s_1400682f0_33
#define s_142d5f230_40 s_1400095e0_32
#define s_142d5f230_41 s_140061300_0
#define s_142d5f9b0_0 s_1400ffe30_32
#define s_142d5fa90_32 s_14055d480_35
#define s_142d5fa90_34 s_140001440_34
#define s_142d5fa90_35 s_140435660_0
#define s_142d60050_0 s_140005030_32
#define s_142d60050_1 s_140001550_33
#define s_142d601b0_33 s_140997150_36
#define s_142d601b0_34 s_140002320_36
#define s_142d601b0_35 s_140002320_36
#define s_142d60720_1 s_142d60470_1
#define s_142d60470_34 s_1401004e0_33
#define s_142d607f0_0 s_1401004e0_33
#define s_142d60810_32 s_140001550_32
#define s_142d60810_33 s_140003a10_33
#define s_142d60810_34 s_140003a10_33
#define s_142d60ca0_2 s_140123730_33
#define s_142d60ca0_34 s_142d0b710_36
#define s_142d60e00_32 s_140997150_36
#define s_1407cc750_1 s_140123730_33
#define s_142d5e270_0 s_140992910_0
#define s_140992910_0 s_140005030_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146370878 \
    fn_t vf0_deleting_dtor;
struct class_146370878_vtbl { FD_SLOTS_class_146370878 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370878_vtbl) == 8, "");
#define FD_FIELDS_class_146370878 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[104]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[3]; \
            uint8_t f0xd7_8; \
            uint8_t _pad_0xd8[24]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[131]; \
            uint32_t f0x8b_32; \
        }; \
    };
struct class_146370878 { union { struct class_146370878_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370878 
#ifdef __cplusplus
int32_t sub_142d5e7a0(uint32_t a2); int8_t sub_142d60720(struct s_142d60470_1 *a2, struct s_1400016d0_33 *a3, struct s_142d60810_2 *a4, uint64_t a5); struct class_146370878 * ctor(); struct class_146370878 * deleting_dtor(uint32_t a2); uint64_t sub_142d5fa90(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3); void * sub_142d5fd80(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3); void dtor(); void sub_142d5f9b0(void *a2, struct s_140005030_32 *a3); void sub_142d601b0(struct s_1400016d0_33 *a2, struct s_1402246e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6); void sub_142d60470(struct s_142d60470_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7); void sub_142d60ca0(uint32_t a2, struct s_140123730_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370878) == 240, "");
struct s_142d5e6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5e6e0_0) == 25, "");
struct s_142d5e740_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5e740_0) == 65, "");
struct s_142d5e8f0_34 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5e8f0_34) == 464, "");
struct s_142d5e8f0_35 {
    uint8_t _pad_0x0[2624];
    uint32_t f0xa40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5e8f0_35) == 2628, "");
struct s_142d5eab0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5eab0_0) == 14, "");
struct s_142d5eab0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5eab0_2) == 14, "");
struct s_142d5eab0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5eab0_33) == 89, "");
struct s_142d5ec00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5ec00_32) == 32, "");
struct s_142d5ec50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5ec50_33) == 32, "");
struct s_142d5efb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5efb0_32) == 32, "");
struct s_142d5efb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5efb0_33) == 32, "");
struct s_142d5f720_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5f720_32) == 32, "");
struct s_142d5fa90_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[11];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5fa90_33) == 88, "");
struct s_142d5fd30_32 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5fd30_32) == 1072, "");
struct s_142d60470_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint8_t f0x42_8;
    uint8_t f0x43_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60470_1) == 68, "");
struct s_142d60810_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[62];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[5];
    uint8_t f0x12f_8;
    uint8_t _pad_0x130[125];
    uint8_t f0x1ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60810_2) == 430, "");
struct s_142d60ca0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60ca0_0) == 16, "");
struct s_142d60ca0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60ca0_32) == 18, "");
struct s_142d60ca0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[29];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60ca0_33) == 74, "");
struct s_142d60e00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60e00_0) == 18, "");
#define s_142d5e8f0_1 class_14631d910
#define s_142d5e7a0_0 class_146370878
#define s_142d601b0_0 class_146370878

struct class_146370878;
struct s_140123730_33;
struct s_140005030_32;
struct s_142d5e6e0_0;
struct s_142d5e740_0;
struct s_140038110_0;
struct s_1404fa150_0;
struct s_140088aa0_34;
#define s_142d5e8f0_1 class_14631d910
struct class_14631d910;
struct s_141799f00_1;
struct s_142a37db0_32;
struct s_1402246e0_0;
struct s_142d5eab0_0;
struct s_142d5eab0_2;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_1400016d0_33;
struct s_140dcd300_0;
struct s_1400fb5b0_0;
struct s_1400016d0_33;
struct s_1402246e0_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_1402246e0_0;
struct s_142d60470_1;
struct s_142d60470_1;
struct s_1400016d0_33;
struct s_142d5eab0_33;
struct s_1401004e0_33;
struct s_142d60810_2;
struct s_140123730_33;
struct s_142d60e00_0;
struct s_1400704c0_1;

extern const uint8_t g_146370878[];

uint64_t sub_142d5e6e0(struct s_142d5e6e0_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_142d5e740(struct s_142d5e740_0 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_142d5e880(struct s_142d5e880_0 *a1, uint64_t a2);
struct s_142d5e8d0_0 *sub_142d5e8d0(struct s_142d5e8d0_0 *a1, void *a2);
int32_t sub_142d5e8f0(struct s_142d5e8f0_0 *a1, struct s_142d5e8f0_1 *a2, struct s_142d5e8f0_2 *a3);
void sub_142d5ea10(struct s_142d5ea10_0 *a1, struct s_142d5ea10_1 *a2);
void sub_142d5eab0(struct s_142d5eab0_0 *a1, int32_t a2, struct s_142d5eab0_2 *a3, int32_t a4, uint64_t a5, uint64_t a6);
void *sub_142d5eb70(uint32_t a1);
int32_t sub_142d5eba0(uint32_t a1, uint32_t a2);
int8_t sub_142d5ec00(struct s_142d5ec00_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_142d5ec50(struct s_142d5ec50_0 *a1, struct s_142d5ec50_1 *a2, uint32_t a3);
void sub_142d5ef60(struct s_142d5ef60_0 *a1, void *a2, void *a3);
void sub_142d5efb0(struct s_142d5efb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_142d5f850(uint32_t a1);
void sub_142d5f960(void);
int8_t sub_142d5f990(void);
void *sub_142d5fd30(uint32_t a1);
void sub_142d60050(struct s_142d60050_0 *a1, struct s_142d60050_1 *a2);
int32_t sub_142d607e0(struct s_142d607e0_0 *a1);
void sub_142d607f0(struct s_142d607f0_0 *a1, void *a2);
int8_t sub_142d60810(struct s_142d5e8f0_1 *a1, void *a2, struct s_142d60810_2 *a3, void *a4, uint64_t a5);
void sub_142d60e00(struct s_142d60e00_0 *a1, uint32_t a2, uint32_t a3, struct s_1407cc750_1 *a4);
void sub_142d60ec0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
