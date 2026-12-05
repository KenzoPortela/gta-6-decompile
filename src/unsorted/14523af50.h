#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523af50_1 s_1400016d0_33
#define s_14523af50_0 s_1403adf90_33
#define s_14523b000_0 s_1403adf90_33
#define s_14523b080_0 s_1403adf90_33

struct s_14523b0a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b0a0_0) == 21, "");
struct s_14523b0a0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b0a0_1) == 22, "");
struct s_14523b0a0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b0a0_32) == 89, "");
#define s_14523af50_32 class_14646f650

struct s_1403adf90_33;
struct s_1400016d0_33;
struct s_1403adf90_33;
struct s_1403adf90_33;
struct s_14523b0a0_0;
struct s_14523b0a0_1;

void sub_14523af50(struct s_14523af50_0 *a1, struct s_14523af50_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6);
uint128_t sub_14523b000(struct s_14523b000_0 *a1, uint8_t a2, uint8_t a3);
float sub_14523b080(struct s_14523b080_0 *a1);
int8_t sub_14523b0a0(struct s_14523b0a0_0 *a1, struct s_14523b0a0_1 *a2);

#ifdef __cplusplus
}
#endif
