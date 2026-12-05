#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a213b0_1 s_1407c7670_0
#define s_143a20e60_34 s_14157a6d0_0
#define s_143a20e60_32 s_14003b570_1

struct s_143a20e60_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20e60_1) == 48, "");
struct s_143a20e60_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20e60_33) == 57, "");
struct s_143a211b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a211b0_0) == 80, "");

struct s_143a20e60_1;
struct s_143a211b0_0;
struct s_1407c7670_0;

extern uint8_t g_14ab54e90[];

int32_t sub_143a20e60(uint64_t a1, struct s_143a20e60_1 *a2);
uint64_t sub_143a211b0(struct s_143a211b0_0 *a1);
uint128_t sub_143a213b0(void *a1, struct s_143a213b0_1 *a2);

#ifdef __cplusplus
}
#endif
