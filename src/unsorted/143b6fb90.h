#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b6fbe0_32 s_140040120_33

struct s_143b6fb90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6fb90_0) == 48, "");

struct s_143b6fb90_0;

int8_t sub_143b6fb90(struct s_143b6fb90_0 *a1);
uint64_t sub_143b6fbe0(uint32_t a1);

#ifdef __cplusplus
}
#endif
