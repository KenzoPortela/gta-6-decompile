#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f98580_2 s_1400016d0_33
#define s_144f98e30_0 s_1400016d0_33
#define s_144f98d80_0 s_14011c6a0_32
#define s_144f98320_0 s_1401edbd0_0
#define s_144f984b0_32 s_140da1fb0_47
#define s_144f98580_32 s_140003340_34
#define s_144f987b0_32 s_140007210_32
#define s_144f987e0_32 s_1400065c0_32
#define s_144f987e0_33 s_14001b020_1
#define s_144f987e0_34 s_14000e2a0_37
#define s_144f987e0_35 s_1401b6170_1
#define s_144f987e0_36 s_140081520_36
#define s_144f988f0_32 s_140003340_34
#define s_144f98910_32 s_140fd6200_32
#define s_144f98d80_32 s_14000b5b0_33
#define s_144f98d80_33 s_140002320_36
#define s_144f98e30_33 s_14001b020_1
#define s_144f98e30_34 s_140567e60_35
#define s_144f98e30_37 s_140005a50_0
#define s_144f98e30_38 s_140568120_33
#define s_144f98e30_40 s_14006d0b0_0

struct s_144f98320_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24840];
    uint32_t f0x6118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98320_1) == 24860, "");
struct s_144f98320_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98320_32) == 1096, "");
struct s_144f98320_33 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
    uint64_t f0x3f8_64;
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98320_33) == 1032, "");
struct s_144f98e30_32 {
    uint8_t _pad_0x0[6248];
    uint64_t f0x1868_64;
    uint64_t f0x1870_64;
    uint64_t f0x1878_64;
    uint64_t f0x1880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98e30_32) == 6280, "");
struct s_144f98e30_35 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[5];
    uint8_t f0x191_8;
    uint8_t _pad_0x192[1006];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98e30_35) == 1416, "");
struct s_144f98e30_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[201];
            uint8_t f0xc9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98e30_36) == 204, "");
struct s_144f98e30_39 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f98e30_39) == 4232, "");

struct s_1401edbd0_0;
struct s_144f98320_1;
struct s_1400016d0_33;
struct s_14011c6a0_32;
struct s_1400016d0_33;

extern uint8_t g_1477af8a0[];

void sub_144f98320(struct s_144f98320_0 *a1, struct s_144f98320_1 *a2);
int8_t sub_144f984b0(uint64_t a1, uint16_t a2);
void sub_144f98580(void *a1, void *a2, struct s_144f98580_2 *a3);
int32_t sub_144f98760(uint32_t a1, uint32_t a2, struct s_144f98e30_0 *a3);
int8_t sub_144f98790(struct s_144f98e30_0 *a1);
int32_t sub_144f987b0(uint32_t a1);
int8_t sub_144f987e0(uint64_t a1);
void *sub_144f988b0(void *a1);
int32_t sub_144f988c0(uint32_t a1);
int32_t sub_144f988f0(uint32_t a1);
void *sub_144f98910(uint32_t a1);
int32_t sub_144f98960(uint32_t a1, void *a2);
int32_t sub_144f989b0(void *a1);
void *sub_144f98d80(struct s_144f98d80_0 *a1);
int32_t sub_144f98e30(struct s_144f98e30_0 *a1);

#ifdef __cplusplus
}
#endif
