#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c8eee0_32 s_144c8ed90_32
#define s_144c8efc0_32 s_144c8ed90_32
#define s_144c8f440_0 s_144c8ed90_32
#define s_144c8f8d0_33 s_144c8ed90_32
#define s_144c8f9a0_32 s_144c8ed90_32
#define s_144c8fa80_32 s_144c8ed90_32
#define s_144c8fb60_33 s_144c8ed90_32
#define s_144c90020_32 s_144c8ed90_32
#define s_144c90130_32 s_144c8ed90_32
#define s_144c90350_32 s_144c8ed90_32
#define s_144c8f0a0_32 s_1401aded0_32
#define s_144c8f150_1 s_140004ce0_1
#define s_144c8f320_0 s_140040120_33
#define s_144c8f320_2 s_14001b8c0_0
#define s_144c8f320_3 s_14001b8c0_0
#define s_144c8f8d0_32 s_140001550_32
#define s_144c8f8d0_34 s_140003a10_33
#define s_144c8fb60_32 s_140001550_32
#define s_144c8fb60_35 s_140004850_16
#define s_144c8fb60_36 s_140003a10_33
#define s_144c8fb60_37 s_140003a10_33
#define s_144c8fb60_38 s_140003a10_33
#define s_144c8fb60_39 s_140003a10_33
#define s_144c90430_3 s_140005a50_0

struct s_144c8ed90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[16];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[28];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[24];
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8ed90_32) == 212, "");
struct s_144c8ee30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[148];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8ee30_32) == 152, "");
#define s_144c8fb60_34 class_1465283f0
#define s_144c8eee0_0 class_1466fed00
#define s_144c8efc0_0 class_1466fed00
#define s_144c8f0d0_0 class_1466fed00
#define s_144c8f150_0 class_1466fed00
#define s_144c8f8d0_0 class_1466fed00
#define s_144c8f9a0_0 class_1466fed00
#define s_144c8fa80_0 class_1466fed00
#define s_144c8fb60_0 class_1466fed00
#define s_144c90020_0 class_1466fed00
#define s_144c90130_0 class_1466fed00
#define s_144c90350_0 class_1466fed00

struct class_1466fed00;
struct s_140004ce0_1;
struct s_140040120_33;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_144c8ed90_32;
struct s_140005a50_0;
#define s_145100c20_0 class_1463cda20
struct class_1463cda20;

extern const v256_t g_146184d60;
extern const v256_t g_146184d80;
extern uint64_t g_14aaf3f48;

void sub_144c8eee0(struct class_1466fed00 *a1);
void sub_144c8efc0(struct class_1466fed00 *a1);
void sub_144c8f0a0(void *a1);
void sub_144c8f150(struct class_1466fed00 *a1, struct s_144c8f150_1 *a2);
uint128_t sub_144c8f320(struct s_144c8f320_0 *a1, uint128_t a2, struct s_144c8f320_2 *a3, struct s_144c8f320_3 *a4);
void sub_144c8f440(struct s_144c8f440_0 *a1, struct s_145100c20_0 *a2, void *a3, uint64_t a4);
void sub_144c8f9a0(struct class_1466fed00 *a1);
void sub_144c8fa80(struct class_1466fed00 *a1);
void sub_144c90020(struct class_1466fed00 *a1, uint8_t a2, uint8_t a3);
void sub_144c90130(struct class_1466fed00 *a1);
void sub_144c90350(struct class_1466fed00 *a1);
void sub_144c90430(uint8_t a1, struct s_145100c20_0 *a2, uint64_t a3, struct s_144c90430_3 *a4);

#ifdef __cplusplus
}
#endif
