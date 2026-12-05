#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414bfbf0_0 s_1408d5e80_76
#define s_1414bf9c0_32 s_1402f1740_32
#define s_1414bf9c0_33 s_1400705e0_33
#define s_1414bf9c0_34 s_1400705e0_33
#define s_1414bf9c0_35 s_1400705e0_33
#define s_1414bfbf0_32 s_1400705e0_33

struct s_1414bfb00_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfb00_32) == 56, "");
struct s_1414bfb50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfb50_32) == 56, "");
#define s_1414bfb50_0 class_146660100

struct class_146660100;

extern uint32_t g_14a4a00c0;

int32_t sub_1414bfb00(uint32_t a1, void *a2);
void sub_1414bfb50(struct class_146660100 *a1);
int8_t sub_1414bfbe0(uint32_t a1, void *a2);
void sub_1414bfbf0(struct class_146660100 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
