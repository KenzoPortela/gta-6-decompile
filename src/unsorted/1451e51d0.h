#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e51d0_2 s_1403265a0_2
#define s_1451e59f0_2 s_1403265a0_2
#define s_1451e5b90_2 s_1403265a0_2
#define s_1451e5cc0_2 s_1403265a0_2
#define s_1451e51d0_32 s_1400560b0_39
#define s_1451e51d0_33 s_1400560b0_39
#define s_1451e57e0_32 s_14014bac0_33
#define s_1451e57e0_33 s_1400560b0_39
#define s_1451e57e0_34 s_140014c20_0
#define s_1451e57e0_35 s_140014c20_0
#define s_1451e5cc0_1 s_1451e5b90_32
#define s_1451e5cc0_32 s_140057970_32
#define s_140326b40_0 s_1400016d0_33
#define s_144dd2e20_1 s_1400016d0_33

struct s_1451e5b90_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e5b90_32) == 40, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403265a0_2;
struct s_1403265a0_2;
struct s_1403265a0_2;
struct s_1451e5b90_32;
struct s_1403265a0_2;

int32_t sub_1451e51d0(uint64_t a1, uint32_t a2, struct s_1451e51d0_2 *a3);
int32_t sub_1451e57e0(uint32_t a1);
int32_t sub_1451e59f0(struct s_140326b40_0 *a1, uint32_t a2, struct s_1451e59f0_2 *a3);
int32_t sub_1451e5b90(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_1451e5b90_2 *a3);
uint128_t sub_1451e5c80(uint8_t a1, uint128_t a2, uint128_t a3);
uint64_t sub_1451e5cc0(struct s_144dd2e20_1 *a1, struct s_1451e5cc0_1 *a2, struct s_1451e5cc0_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
