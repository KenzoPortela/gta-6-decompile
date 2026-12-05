#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c96cd0_33 s_140609a20_1

struct s_143c96cd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c96cd0_32) == 26, "");

int8_t sub_143c96cd0(uint32_t a1, void *a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
