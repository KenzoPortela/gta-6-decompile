#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419004a0_0 s_1414a1d50_0
#define s_1419004a0_33 s_1414a1d50_32
#define s_1419004a0_35 s_1414a2480_0
#define s_141900410_0 s_140095400_0
#define s_1419004a0_34 s_1401f1940_35

struct s_1419004a0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419004a0_32) == 48, "");
struct s_1419004a0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419004a0_36) == 20, "");

struct s_140095400_0;
struct s_1414a1d50_0;

uint64_t sub_141900410(struct s_141900410_0 *a1);
void sub_1419004a0(struct s_1419004a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
