#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143018c50_32 s_140001440_32
#define s_143018c50_34 s_140001440_34

struct s_143018c50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143018c50_0) == 32, "");
#define s_143018c50_33 class_146399310

struct s_143018c50_0;

uint64_t sub_143018c50(struct s_143018c50_0 *a1);

#ifdef __cplusplus
}
#endif
