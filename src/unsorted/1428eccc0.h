#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428eccc0_0 s_140005a50_0
#define s_1428eccc0_1 s_14001b020_1
#define s_1428ece50_0 s_14005d3e0_0
#define s_1428ece50_1 s_14001b020_1
#define s_1428eced0_0 s_14005d3e0_0
#define s_1428ed0e0_0 s_14005d3e0_0

struct s_1428eced0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eced0_1) == 72, "");
struct s_1428eced0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eced0_2) == 12, "");

struct s_140005a50_0;
struct s_14001b020_1;
struct s_14005d3e0_0;
struct s_14001b020_1;
struct s_14005d3e0_0;
struct s_1428eced0_1;
struct s_1428eced0_2;
struct s_14005d3e0_0;

extern uint8_t g_14765a150[];

float sub_1428eccc0(struct s_1428eccc0_0 *a1, struct s_1428eccc0_1 *a2);
double sub_1428ece50(struct s_1428ece50_0 *a1, struct s_1428ece50_1 *a2);
uint128_t sub_1428eced0(struct s_1428eced0_0 *a1, struct s_1428eced0_1 *a2, struct s_1428eced0_2 *a3);
float sub_1428ecf80(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
float sub_1428ed040(uint128_t a1, float a2, float a3, uint128_t a4);
float sub_1428ed0a0(uint128_t a1, uint128_t a2, uint128_t a3);
float sub_1428ed0c0(float a1, float a2, float a3);
uint128_t sub_1428ed0e0(struct s_1428ed0e0_0 *a1, void *a2, float a3);
void sub_1428ed1b0(int32_t a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
