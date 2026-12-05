#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180f2d0_0 s_1401bc110_34
#define s_14180f2f0_0 s_140001440_32
#define s_14180f2f0_32 s_140001550_32
#define s_14180f2f0_33 s_1400e7bc0_33
#define s_14180f2f0_35 s_140001550_33
#define s_14180f2f0_36 s_1400044d0_32

struct s_14180f200_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[145];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f200_0) == 290, "");
struct s_14180f200_32 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[92];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f200_32) == 272, "");
struct s_14180f2f0_34 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[247];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f2f0_34) == 4756, "");

struct s_14180f200_0;
struct s_1401bc110_34;
struct s_140001440_32;

uint128_t sub_14180f200(struct s_14180f200_0 *a1);
void sub_14180f2b0(void *a1, uint128_t a2);
uint128_t sub_14180f2d0(struct s_14180f2d0_0 *a1, float a2);
float sub_14180f2f0(struct s_14180f2f0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
