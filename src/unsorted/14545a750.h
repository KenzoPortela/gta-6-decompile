#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14545a750_33 s_1400065c0_32
#define s_14545a750_34 s_140040120_33
#define s_14545a750_35 s_1400065c0_32
#define s_14545a750_36 s_140634180_37
#define s_14545a750_38 s_14006bd80_33
#define s_14545a750_39 s_1425f7910_46
#define s_14545a750_40 s_1425fdc20_52
#define s_14545af70_0 s_140005a50_0
#define s_14545af70_1 s_1401ec2b0_35

struct s_14545a750_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14545a750_32) == 16, "");
struct s_14545a750_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14545a750_37) == 72, "");

struct s_140005a50_0;
struct s_1401ec2b0_35;

int32_t sub_14545a750(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint16_t a7);
uint128_t sub_14545af70(struct s_14545af70_0 *a1, struct s_14545af70_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
