#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ac6a0_32 s_140001440_32
#define s_1456ac6a0_33 s_14018f980_34

struct s_1456ac580_32 {
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[85];
    uint8_t f0x495_8;
    uint8_t f0x496_8;
    uint8_t f0x497_8;
    uint8_t _pad_0x498[1180];
    union { uint32_t f0x934_32; float f0x934_f32; };
    uint8_t _pad_0x938[416];
    uint32_t f0xad8_32;
    uint8_t _pad_0xadc[908];
    uint32_t f0xe68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ac580_32) == 3692, "");
struct s_1456ac630_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ac630_0) == 60, "");
#define s_1456ac6a0_0 class_146536fc0

struct class_146203e40;
struct class_146536fc0;
struct s_1456ac630_0;

void sub_1456ac630(struct s_1456ac630_0 *a1);

#ifdef __cplusplus
}
#endif
