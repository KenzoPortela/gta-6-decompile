#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143789e70_33 s_1400016d0_33
#define s_143789de0_1 s_140a22350_1
#define s_143789e70_1 s_140a22350_1
#define s_143789de0_33 s_140a22350_32
#define s_143789e70_32 s_140a22350_32
#define s_143789e70_0 s_140a236a0_0
#define s_14378adc0_2 s_140fca6f0_36
#define s_14378ac90_1 s_14161db30_2
#define s_14378ac90_0 s_14161db30_32
#define s_14378ac90_32 s_14161db30_32
#define s_14378b350_0 s_141c96c90_0
#define s_143789d80_32 s_1400682f0_33
#define s_143789de0_34 s_143789de0_32
#define s_14378ab80_0 s_14378a120_3
#define s_14378a320_1 s_140001550_33
#define s_14378a390_3 s_14378a120_3
#define s_14378a5a0_0 s_14378a390_3
#define s_14378a500_32 s_1401987c0_32
#define s_14378a5a0_32 s_1401987c0_32
#define s_14378a6d0_32 s_14045dc30_0
#define s_14378a6d0_33 s_14045dc30_0
#define s_14378aac0_0 s_140004550_1
#define s_14378aae0_32 s_14006e3c0_1
#define s_14378ab80_32 s_14006e3c0_1
#define s_14378ad80_0 s_140fca6f0_35
#define s_14378adc0_32 s_140001440_34
#define s_14378ae90_0 s_1400095e0_32
#define s_14378ae90_32 s_14129b950_32
#define s_14378af70_0 s_1400189b0_35
#define s_14378aff0_2 s_140003340_34
#define s_14378aff0_33 s_1401af390_1
#define s_14378b2c0_0 s_14378aff0_33
#define s_14378aff0_35 s_140001440_34
#define s_14378aff0_36 s_140001440_34
#define s_14378b2c0_32 s_1400d0d50_35
#define s_14378b350_2 s_1405f85e0_34
#define s_14378b8d0_32 s_140002320_36
#define s_14378b9e0_0 s_1432309c0_1
#define s_14378bb10_33 s_140068c00_35
#define s_14378bb10_34 s_14000bb80_34
#define s_14378bb10_35 s_1400dd220_37
#define s_14378bb10_36 s_140001830_35
#define s_14378c080_32 s_140040120_33
#define s_14378c0e0_32 s_140003340_34
#define s_14378c140_0 s_1400682f0_33
#define s_14378c140_32 s_143780b50_0
#define s_14378c1d0_0 s_14080e220_1
#define s_14378c1d0_32 s_143780b50_0
#define s_14378c480_0 s_14378c2b0_0
#define s_14378c480_32 s_140001550_32
#define s_14378c480_33 s_140003a10_33
#define s_14378c480_34 s_140003fc0_33
#define s_14378c480_35 s_140003a10_33
#define s_140a236a0_1 s_140a22350_1
#define s_14161dbe0_2 s_1400feec0_32
#define s_141c975c0_0 s_1400016d0_33
#define s_1437886e0_0 s_14006e770_32
#define s_1437886e0_1 s_14006e770_32
#define s_14161db30_2 s_140007210_32
#define s_140fca6f0_36 s_1409a7260_0
#define s_1450718c0_0 s_1400016d0_33

struct s_143789de0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143789de0_0) == 48, "");
struct s_143789de0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143789de0_32) == 72, "");
struct s_14378a120_3 {
    uint8_t _pad_0x0[320];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[16];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[368];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378a120_3) == 736, "");
struct s_14378a6d0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378a6d0_0) == 16, "");
struct s_14378a6d0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378a6d0_1) == 17, "");
struct s_14378aff0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[368];
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint8_t f0x180_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[379];
            uint32_t f0x17b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378aff0_0) == 385, "");
struct s_14378aff0_32 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378aff0_32) == 2200, "");
struct s_14378aff0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[98];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378aff0_34) == 172, "");
struct s_14378bb10_32 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[732];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378bb10_32) == 2352, "");
struct s_14378bfc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[360];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint8_t f0x170_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[363];
            uint32_t f0x16b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378bfc0_0) == 369, "");
struct s_14378c2b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378c2b0_0) == 20, "");
struct s_14378c3e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378c3e0_32) == 40, "");
#define s_14378bb10_1 class_1462e68f0
#define s_14378ae30_0 class_14650a270

struct class_1465064f0;
struct class_1465065a0;
struct class_146509520;
struct class_14659e650;
struct s_140a236a0_0;
struct s_140a22350_1;
struct s_1400feec0_32;
struct s_1400016d0_33;
struct s_14006e770_32;
struct s_14006e770_32;
struct s_143789de0_0;
struct s_140a22350_1;
struct s_140a236a0_0;
struct s_140a22350_1;
struct s_14378a120_3;
struct s_140001550_33;
struct s_14378a120_3;
struct s_14378a120_3;
struct s_14378a6d0_0;
struct s_14378a6d0_1;
struct s_140004550_1;
struct s_14378a120_3;
struct s_14161db30_32;
struct s_140007210_32;
struct s_140fca6f0_35;
struct s_1409a7260_0;
#define s_14378ae30_0 class_14650a270
struct class_14650a270;
struct s_1400095e0_32;
struct s_1400189b0_35;
struct s_14378aff0_0;
struct s_140003340_34;
struct s_1401af390_1;
struct s_141c96c90_0;
struct s_1405f85e0_34;
struct s_1432309c0_1;
#define s_14378bb10_1 class_1462e68f0
struct class_1462e68f0;
struct s_14378bfc0_0;
struct s_1400682f0_33;
struct s_14080e220_1;
struct s_14378c2b0_0;
struct s_14378c2b0_0;
struct s_1400016d0_33;

extern uint64_t g_146bc2828;
extern uint64_t g_146bc2930;
extern uint64_t g_146bc2aa0;
extern uint64_t g_146bc4628;
extern uint32_t g_148fe3c38;

int32_t sub_143789de0(struct s_143789de0_0 *a1, struct s_143789de0_1 *a2);
int8_t sub_143789e50(struct s_140a236a0_0 *a1, struct s_140a236a0_1 *a2, uint32_t a3);
int8_t sub_143789e70(struct s_143789e70_0 *a1, struct s_143789e70_1 *a2, void *a3, void *a4, uint8_t a5);
uint128_t sub_14378a120(void *a1, void *a2, void *a3, struct s_14378a120_3 *a4, uint64_t a5);
uint64_t sub_14378a2e0(uint128_t a1, uint128_t a2, uint128_t a3);
uint64_t sub_14378a300(uint128_t a1, uint128_t a2, uint128_t a3);
float sub_14378a320(float a1, struct s_14378a320_1 *a2);
void sub_14378a390(void *a1, void *a2, void *a3, struct s_14378a390_3 *a4, uint64_t a5);
int8_t sub_14378a4a0(float a1, float a2, uint128_t a3);
int8_t sub_14378a500(uint64_t a1, void *a2, uint32_t a3, void *a4);
uint64_t sub_14378a5a0(struct s_14378a5a0_0 *a1, void *a2, float a3);
struct s_14378aac0_0 *sub_14378a6b0(struct s_14378aac0_0 *a1);
uint64_t sub_14378a6d0(struct s_14378a6d0_0 *a1, struct s_14378a6d0_1 *a2, void *a3);
uint128_t sub_14378aac0(struct s_14378aac0_0 *a1);
int8_t sub_14378aae0(uint64_t a1, void *a2, uint32_t a3, void *a4);
uint64_t sub_14378ab80(struct s_14378ab80_0 *a1, void *a2, float a3);
int8_t sub_14378ac90(struct s_14378ac90_0 *a1, struct s_14378ac90_1 *a2, struct s_14161dbe0_2 *a3, uint8_t a4);
int32_t sub_14378ad60(void *a1, uint16_t a2, uint32_t a3);
void sub_14378ad80(struct s_14378ad80_0 *a1, void *a2, uint64_t a3);
void sub_14378adc0(struct s_14378ae30_0 *a1, void *a2, struct s_14378adc0_2 *a3);
void sub_14378ae30(struct s_14378ae30_0 *a1, void *a2, uint16_t a3);
void *sub_14378ae90(struct s_14378ae90_0 *a1, void *a2, uint8_t a3);
void sub_14378af70(struct s_14378af70_0 *a1, void *a2, void *a3);
void sub_14378aff0(struct s_14378aff0_0 *a1, uint64_t a2, struct s_14378aff0_2 *a3);
uint64_t sub_14378b2c0(struct s_14378b2c0_0 *a1, void *a2, uint32_t a3, uint128_t a4);
void sub_14378b350(struct s_14378b350_0 *a1, struct s_141c975c0_0 *a2, struct s_14378b350_2 *a3, uint8_t a4);
uint64_t sub_14378b830(float a1, void *a2, uint32_t a3, uint128_t a4);
void *sub_14378b8d0(void *a1);
int8_t sub_14378b930(uint32_t a1, void *a2, uint32_t a3);
uint128_t sub_14378b9e0(struct s_14378b9e0_0 *a1);
int32_t sub_14378ba70(void *a1, struct s_1437886e0_0 *a2, struct s_1437886e0_1 *a3, struct s_1450718c0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14378bb10(uint64_t a1, struct s_14378bb10_1 *a2, void *a3);
void sub_14378bfc0(struct s_14378bfc0_0 *a1);
int32_t sub_14378c080(void *a1, uint16_t a2, uint32_t a3);
int8_t sub_14378c0e0(void *a1, uint16_t a2, uint32_t a3);
void sub_14378c140(struct s_14378c140_0 *a1);
void sub_14378c1d0(struct s_14378c1d0_0 *a1);
void sub_14378c2b0(struct s_14378c2b0_0 *a1);
int8_t class_1465065a0__vf2(uint64_t a1, uint32_t a2);
void *sub_14378c320(uint64_t a1, void *a2);
uint64_t sub_14378c330(void *a1, uint32_t a2);
struct class_14659e650 *class_1465065a0__vf14(void);
int8_t class_1465064f0__vf2(uint64_t a1, uint32_t a2);
void *sub_14378c3c0(uint64_t a1, void *a2);
struct class_14659e650 *class_1465064f0__vf14(void);
uint64_t sub_14378c3e0(uint32_t a1);
int8_t class_146506470__vf2(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146506470__vf14(void);
struct class_14659e650 *sub_14378c420(void);
void sub_14378c430(void);
void sub_14378c460(uint64_t a1, struct s_14378c480_0 *a2);
void sub_14378c470(uint64_t a1, struct s_14378c1d0_0 *a2);
struct s_14378c480_0 *sub_14378c480(struct s_14378c480_0 *a1);

#ifdef __cplusplus
}
#endif
