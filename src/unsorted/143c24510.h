#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c24510_32 s_140001440_32

struct s_143c24510_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c24510_0) == 40, "");
#define s_143c24510_33 class_146535670

struct s_143c24510_0;

uint64_t sub_143c24510(struct s_143c24510_0 *a1);

#ifdef __cplusplus
}
#endif
