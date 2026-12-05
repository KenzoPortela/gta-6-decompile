#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b0f270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[136];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[3];
    uint8_t f0xb7_8;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f270_0) == 185, "");

struct s_143b0f270_0;

void sub_143b0f270(struct s_143b0f270_0 *a1);

#ifdef __cplusplus
}
#endif
