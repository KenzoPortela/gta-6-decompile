#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d11ef0_0 s_1420929d0_0
#define s_143d122d0_0 s_1420929d0_0
#define s_143d12300_0 s_1420929d0_0
#define s_143d11e00_32 s_14006d3e0_33
#define s_143d11e00_33 s_1400668b0_32
#define s_143d11ef0_34 s_143391b50_34
#define s_143d11ef0_35 s_1400668b0_32
#define s_143d12300_32 s_1401b6170_1
#define s_143d12300_33 s_143391b50_34
#define s_143d12300_34 s_140001440_32
#define s_143d12300_35 s_140d6fab0_16
#define s_143d12300_36 s_140003340_34
#define s_143d12300_37 s_1400778c0_32

struct s_143d11ef0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d11ef0_32) == 32, "");
struct s_143d11ef0_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[870];
    uint16_t f0x2dac_16;
    uint8_t f0x2dae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d11ef0_33) == 11695, "");
#define s_143d121e0_0 class_1465435d0

struct s_1420929d0_0;
#define s_143d121e0_0 class_1465435d0
struct class_1465435d0;
struct s_1420929d0_0;
struct s_1420929d0_0;

float sub_143d11e00(uint64_t a1, void *a2, void *a3, float a4);
void sub_143d11ef0(struct s_143d11ef0_0 *a1, void *a2, void *a3);
void sub_143d121e0(struct s_143d121e0_0 *a1);
void sub_143d122d0(struct s_143d122d0_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_143d12300(struct s_143d12300_0 *a1);

#ifdef __cplusplus
}
#endif
