#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14402a650_0 s_1400715f0_34

struct s_14402a650_32 {
    uint8_t _pad_0x0[1816];
    uint64_t f0x718_64;
    uint32_t f0x720_32;
    uint8_t _pad_0x724[48];
    uint8_t f0x754_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402a650_32) == 1877, "");

struct s_1400715f0_34;

int8_t sub_14402a650(struct s_14402a650_0 *a1);

#ifdef __cplusplus
}
#endif
