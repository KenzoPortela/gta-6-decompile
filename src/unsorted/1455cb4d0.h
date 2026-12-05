#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cb4d0_32 s_14006a390_32

struct s_1455cb4d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[18];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb4d0_0) == 107, "");

struct s_1455cb4d0_0;

float sub_1455cb4d0(struct s_1455cb4d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
