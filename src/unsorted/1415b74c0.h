#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b7570_1 s_1400016d0_33
#define s_1415b7570_2 s_140acc9a0_0
#define s_1415b7570_34 s_140001440_32
#define s_1415b7570_35 s_140068c00_35
#define s_1415b7570_36 s_140001440_32
#define s_1415b7570_37 s_140001440_32
#define s_1415b7570_38 s_140007210_32

struct s_1415b7570_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[164];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[267];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7570_33) == 444, "");
#define s_1415b7570_32 class_1463e5de0
#define s_1415b7570_0 class_14653e240

#define s_1415b7570_0 class_14653e240
struct class_14653e240;
struct s_1400016d0_33;
struct s_140acc9a0_0;
#define s_1451f5590_1 class_1461bf888
struct class_1461bf888;

extern const uint8_t g_146178ca0[];

void sub_1415b74c0(struct s_1415b7570_0 *a1, struct s_1415b7570_1 *a2, struct s_1451f5590_1 *a3, uint128_t a4);
int32_t sub_1415b7570(struct s_1415b7570_0 *a1, struct s_1415b7570_1 *a2, struct s_1415b7570_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
