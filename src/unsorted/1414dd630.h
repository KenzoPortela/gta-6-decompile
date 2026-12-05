#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414dd630_1 s_140090fb0_0
#define s_1414ddb50_1 s_140090fb0_0
#define s_1414dd630_0 s_1400c6d90_0
#define s_1414dd630_3 s_1414dcf50_36
#define s_1414dd630_33 s_14002eb40_36
#define s_1414dd630_34 s_1401fc5c0_126
#define s_1414dd630_35 s_14029c530_1
#define s_1414dd630_37 s_14000b830_32
#define s_1414dd9d0_32 s_140049890_33
#define s_1414dd9d0_34 s_140049890_33

struct s_1414dd630_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd630_32) == 49, "");
struct s_1414dd9d0_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd9d0_33) == 48, "");
struct s_1414ddb50_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddb50_0) == 114, "");
#define s_1414dd630_36 class_146628a10

struct s_1400c6d90_0;
struct s_140090fb0_0;
struct s_1414dcf50_36;
struct s_1414ddb50_0;
struct s_140090fb0_0;

void sub_1414dd630(struct s_1414dd630_0 *a1, struct s_1414dd630_1 *a2, uint32_t a3, struct s_1414dd630_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7);
void *sub_1414dd9d0(uint32_t a1);
struct s_1414ddb50_0 *sub_1414ddb50(struct s_1414ddb50_0 *a1, struct s_1414ddb50_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13);

#ifdef __cplusplus
}
#endif
