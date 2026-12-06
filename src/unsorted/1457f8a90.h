#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f9160_32 s_141691c40_32
#define s_1457f9160_33 s_141691c40_33
#define s_1457f9160_34 s_141818570_33
#define s_1457f8a90_16 s_1400dbe70_16
#define s_1457f8a90_33 s_140001440_32
#define s_1457f8e90_32 s_145529730_35
#define s_1457f8e90_33 s_14002e3c0_35

struct s_1457f8a90_34 {
    uint8_t _pad_0x0[932];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[156];
    uint32_t f0x444_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f8a90_34) == 1096, "");
struct s_1457f8e90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f8e90_0) == 251, "");
struct s_1457f8e90_34 {
    uint8_t _pad_0x0[1128];
    uint16_t f0x468_16;
    uint8_t _pad_0x46a[2];
    uint16_t f0x46c_16;
    uint8_t _pad_0x46e[22];
    uint16_t f0x484_16;
    uint32_t f0x486_32;
    uint16_t f0x48a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f8e90_34) == 1164, "");
#define s_1457f8a90_32 class_1465fb480
#define s_1457f9160_0 class_14662f2f0

struct class_14662f2f0;
struct s_1400dbe70_16;
struct s_1457f8e90_0;

extern uint8_t g_149e2fac4;

float class_146628c60__vf62(void);
float class_146628eb0__vf62(void);
float class_146629a40__vf62(void);
void sub_1457f8e90(struct s_1457f8e90_0 *a1, void *a2);
void sub_1457f9160(struct class_14662f2f0 *a1);

#ifdef __cplusplus
}
#endif
