#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad93c0_1 s_1414a3c10_33
#define s_141ad93c0_3 s_140181530_1
#define s_141ad93c0_32 s_1400095a0_32
#define s_141ad93c0_33 s_1400095a0_32
#define s_141ad93c0_34 s_14000b5b0_33
#define s_141ad93c0_35 s_14000b5b0_33
#define s_141ad9b20_33 s_1400044d0_32
#define s_141ad9e90_3 s_141ad9b20_33
#define s_141ad9b20_34 s_1400044d0_32
#define s_141ad9b20_35 s_1402956d0_34
#define s_141ad9e90_2 s_140014c20_0
#define s_141ad9e90_32 s_1400044d0_32

struct s_141ad93c0_0 {
    uint8_t _pad_0x0[7472];
    uint64_t f0x1d30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad93c0_0) == 7480, "");
struct s_141ad9b20_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[46];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad9b20_32) == 84, "");

struct s_141ad93c0_0;
struct s_1414a3c10_33;
struct s_140181530_1;
struct s_140014c20_0;
struct s_1400044d0_32;

void sub_141ad93c0(struct s_141ad93c0_0 *a1, struct s_141ad93c0_1 *a2, float a3, struct s_141ad93c0_3 *a4);
int32_t sub_141ad9b20(struct s_141ad9e90_2 *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10);
uint128_t sub_141ad9df0(void *a1, uint128_t a2, float a3);
uint128_t sub_141ad9e90(void *a1, void *a2, struct s_141ad9e90_2 *a3, struct s_141ad9e90_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
