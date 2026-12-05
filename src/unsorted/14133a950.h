#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133a950_33 s_1401cba40_2
#define s_14133a950_37 s_1401cba40_2
#define s_14133ac30_1 s_1401cba40_2
#define s_14133add0_0 s_140bf5280_0
#define s_14133a950_32 s_14007bb30_1
#define s_14133a950_36 s_140014c20_0
#define s_14133acd0_0 s_140007de0_32
#define s_14133b050_0 s_14133ad10_0
#define s_14133add0_16 s_1400f25f0_32
#define s_14133add0_33 s_1400f25f0_32
#define s_140f3d620_0 s_1401cb250_33

struct s_14133a950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2112];
            uint32_t f0x840_32;
            uint8_t _pad_0x844[4];
            uint64_t f0x848_64;
            uint32_t f0x850_32;
            uint8_t _pad_0x854[12];
            uint64_t f0x860_64;
            uint32_t f0x868_32;
            uint8_t _pad_0x86c[108];
            uint16_t f0x8d8_16;
            uint16_t f0x8da_16;
            uint8_t _pad_0x8dc[116];
            uint64_t f0x950_64;
            uint8_t _pad_0x958[8];
            uint64_t f0x960_64;
            uint8_t _pad_0x968[17];
            uint8_t f0x979_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2404];
            uint32_t f0x964_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a950_0) == 2426, "");
struct s_14133a950_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a950_34) == 24, "");
struct s_14133a950_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a950_35) == 74, "");
struct s_14133a950_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a950_38) == 24, "");
struct s_14133ac30_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[104];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ac30_0) == 988, "");
struct s_14133ac30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ac30_32) == 24, "");
struct s_14133ad10_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[36];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ad10_0) == 100, "");
struct s_14133add0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133add0_32) == 24, "");

struct s_1401cb250_33;
struct s_14133a950_0;
struct s_14133ac30_0;
struct s_1401cba40_2;
struct s_140007de0_32;
struct s_14133ad10_0;
struct s_140bf5280_0;
struct s_1400f25f0_32;
struct s_14133ad10_0;

extern v128_t g_1475a0e50;

uint64_t sub_14133a950(struct s_14133a950_0 *a1);
void sub_14133ac30(struct s_14133ac30_0 *a1, struct s_14133ac30_1 *a2);
struct s_14133acd0_0 *sub_14133acd0(struct s_14133acd0_0 *a1);
void sub_14133ad10(struct s_14133ad10_0 *a1, uint32_t a2, uint32_t a3);
struct s_14133add0_16 *sub_14133add0(struct s_14133add0_0 *a1, void *a2, void *a3);
int32_t sub_14133af30(struct s_140f3d620_0 *a1, void *a2);
int32_t sub_14133b050(struct s_14133b050_0 *a1);
void *sub_14133b240(void);
void *sub_14133b280(uint32_t a1);

#ifdef __cplusplus
}
#endif
