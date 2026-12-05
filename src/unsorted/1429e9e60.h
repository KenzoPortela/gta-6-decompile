#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e9c90_0 s_140001440_32

struct s_1429e9e60_32 {
    uint8_t _pad_0x0[51];
    uint8_t f0x33_8;
    uint8_t _pad_0x34[3];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e9e60_32) == 56, "");

struct s_140001440_32;

int8_t sub_1429e9e60(uint32_t a1, struct s_1429e9c90_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
