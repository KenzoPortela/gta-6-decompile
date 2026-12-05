#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fb1a0_0 s_140007f80_0
#define s_1456fb1a0_32 s_140309be0_32
#define s_1456fb1f0_32 s_140ca7070_32
#define s_1456fb3b0_35 s_140ca7070_32
#define s_1456fb1f0_34 s_140ca7070_33
#define s_1456fb1f0_35 s_140050480_35
#define s_1456fb3b0_32 s_140221a80_32
#define s_1456fb3b0_33 s_140183fc0_32
#define s_1456fb3b0_34 s_140225460_33

struct s_1456fb1f0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[456];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fb1f0_33) == 488, "");
#define s_1456fb360_0 class_1465bdc50
#define s_1456fb1f0_0 class_1465c02c0
#define s_1456fb380_0 class_1465c02c0
#define s_1456fb3b0_0 class_1465c02c0

struct class_1465bdc50;
struct class_1465c02c0;
struct s_140007f80_0;
#define s_1456fb360_0 class_1465bdc50
struct class_1465bdc50;

void sub_1456fb1a0(struct s_1456fb1a0_0 *a1);
uint64_t sub_1456fb1f0(struct class_1465c02c0 *a1);
void sub_1456fb360(struct s_1456fb360_0 *a1, float a2);
int32_t sub_1456fb380(struct class_1465c02c0 *a1);
void sub_1456fb3b0(struct class_1465c02c0 *a1);

#ifdef __cplusplus
}
#endif
