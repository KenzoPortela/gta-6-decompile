#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a598f0_32 s_140007210_32
#define s_141a599e0_32 s_140001440_34

struct s_141a599e0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[92];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a599e0_0) == 252, "");

struct class_1465651d0;

void sub_141a599e0(struct class_1465651d0 *a1);

#ifdef __cplusplus
}
#endif
