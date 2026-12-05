#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d43a40_1 s_140275110_33
#define s_143d43bd0_37 s_140275110_33
#define s_143d43bd0_44 s_140275110_33
#define s_143d43bd0_0 s_140300240_0
#define s_143d44c80_0 s_140300240_0
#define s_143d43a40_32 s_1401a7e00_35
#define s_143d43a40_33 s_1401a8010_38
#define s_143d43bd0_34 s_14001b020_1
#define s_143d43bd0_35 s_1405cc050_32
#define s_143d43bd0_36 s_140086d80_34
#define s_143d43bd0_39 s_140086d80_34
#define s_143d43bd0_40 s_140003ab0_36
#define s_143d43bd0_41 s_1402f1a40_36
#define s_143d43bd0_42 s_14001b020_1
#define s_143d43bd0_43 s_140086d80_34
#define s_144e6f7b0_0 s_140300240_0
#define s_144e6f7b0_1 s_143d43bd0_32

struct s_143d43bd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[46];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d43bd0_32) == 251, "");
struct s_143d43bd0_38 {
    uint8_t _pad_0x0[2064];
    union { uint32_t f0x810_32; float f0x810_f32; };
    union { uint32_t f0x814_32; float f0x814_f32; };
    union { uint32_t f0x818_32; float f0x818_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d43bd0_38) == 2076, "");
#define s_143d43bd0_33 class_1463e5de0

struct s_140275110_33;
struct s_140300240_0;
struct s_140300240_0;
struct s_140300240_0;
struct s_143d43bd0_32;

extern uint32_t g_1492e13a0;

int32_t sub_143d43a40(struct s_144e6f7b0_0 *a1, struct s_143d43a40_1 *a2, uint128_t a3, struct s_144e6f7b0_1 *a4);
int8_t sub_143d43b20(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_143d43bd0(struct s_143d43bd0_0 *a1);
void sub_143d44c80(struct s_143d44c80_0 *a1);

#ifdef __cplusplus
}
#endif
