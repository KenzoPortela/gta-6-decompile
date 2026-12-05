#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a4850_32 s_140001440_32
#define s_1436a4850_34 s_140080cb0_32

struct s_1436a4850_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2178];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a4850_33) == 2208, "");

int32_t class_1464d0130__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
