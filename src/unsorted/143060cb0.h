#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143060cb0_32 s_14001cf20_0
#define s_143060cb0_34 s_140001440_32

struct s_143060cb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143060cb0_33) == 48, "");

uint64_t sub_143060cb0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
