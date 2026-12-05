#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523ea30_0 s_1403b7d80_0
#define s_14523ea30_2 s_1403bb2c0_3
#define s_14523ea30_32 s_1403bb2c0_34
#define s_14523ecb0_0 s_1400044d0_32
#define s_14523ede0_32 s_145193ef0_0
#define s_14523eec0_16 s_140025f40_2
#define s_14523eec0_32 s_140025f40_2
#define s_14523eef0_32 s_140001550_33
#define s_14523eef0_33 s_140001550_33
#define s_14523efb0_0 s_140285ff0_48
#define s_14523f330_0 s_140007b80_0
#define s_14523f330_32 s_140001550_32
#define s_14523f330_34 s_140001550_33

struct s_14523f330_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523f330_33) == 90, "");

struct s_1403b7d80_0;
struct s_1403bb2c0_3;
struct s_1400044d0_32;
struct s_140025f40_2;
struct s_140285ff0_48;
struct s_140007b80_0;

extern const uint8_t g_14651c1f0[];
extern const uint8_t g_14651c220[];
extern const uint8_t g_14651c2a0[];
extern const uint8_t g_14651c2ac[];
extern uint64_t g_1490903d8;
extern uint32_t g_1490903e0;

int8_t sub_14523ea30(struct s_14523ea30_0 *a1, void *a2, struct s_14523ea30_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9);
uint128_t sub_14523ec50(void *a1, void *a2, void *a3);
void sub_14523ecb0(struct s_14523ecb0_0 *a1, void *a2, void *a3, float a4, uint32_t a5);
float sub_14523ed70(float a1);
float sub_14523ede0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4);
struct s_14523eec0_16 *sub_14523eec0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4);
void *sub_14523eef0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4);
uint128_t sub_14523efb0(struct s_14523efb0_0 *a1, float a2, float a3, uint8_t a4);
uint128_t sub_14523f080(void *a1, float a2);
void sub_14523f330(struct s_14523f330_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5);
uint128_t sub_14523f510(uint128_t a1, uint8_t a2);
float sub_14523f540(float a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
