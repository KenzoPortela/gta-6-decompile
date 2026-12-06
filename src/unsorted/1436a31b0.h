#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a31b0_1 s_140001440_32
#define s_1436a31b0_33 s_140001440_32

struct s_1436a31b0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a31b0_32) == 2208, "");

struct s_140001440_32;

uint64_t class_1464dbf10__vf63(uint64_t a1, struct s_1436a31b0_1 *a2);

#ifdef __cplusplus
}
#endif
