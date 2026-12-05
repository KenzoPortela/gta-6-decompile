#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe61e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[5];
    uint8_t f0xad_8;
    uint8_t _pad_0xae[2];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe61e0_1) == 184, "");
#define s_141fe61e0_32 class_146393b60
#define s_141fe61e0_0 class_146396a60

struct class_146396d00;
struct s_141fe61e0_1;

void sub_141fe61e0(struct class_146396d00 *a1, struct s_141fe61e0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
