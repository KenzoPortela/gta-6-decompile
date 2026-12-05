#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168cbb0_32 s_1400016d0_33
#define s_14168cbb0_34 s_1401f73c0_34
#define s_14168cd60_34 s_140257580_34
#define s_14168cd60_35 s_14021f2c0_36

struct s_14168cbb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cbb0_0) == 324, "");
struct s_14168cbb0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cbb0_33) == 1096, "");
struct s_14168cd60_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cd60_32) == 208, "");
struct s_14168cd60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[40];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cd60_33) == 368, "");

struct s_14168cbb0_0;

int8_t sub_14168cbb0(struct s_14168cbb0_0 *a1);
void sub_14168cca0(void *a1, uint32_t a2, uint128_t a3);
float sub_14168cd00(void *a1, uint32_t a2, float a3);
float sub_14168cd60(uint64_t a1);

#ifdef __cplusplus
}
#endif
