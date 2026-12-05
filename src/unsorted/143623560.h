#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143623560_1 s_1400016d0_33
#define s_143623560_0 s_140030e90_1

struct s_143623560_32 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[5228];
    uint64_t f0x15e0_64;
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[6055];
    uint8_t f0x2d90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143623560_32) == 11665, "");

struct s_140030e90_1;
struct s_1400016d0_33;

uint64_t sub_143623560(struct s_143623560_0 *a1, struct s_143623560_1 *a2);

#ifdef __cplusplus
}
#endif
