#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399acd0_1 s_1400016d0_33
#define s_14399acd0_3 s_140001440_34
#define s_14399acd0_32 s_140001440_32
#define s_14399acd0_33 s_1400019e0_34

struct s_14399acd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399acd0_0) == 80, "");

struct s_14399acd0_0;
struct s_1400016d0_33;

void sub_14399acd0(struct s_14399acd0_0 *a1, struct s_14399acd0_1 *a2);

#ifdef __cplusplus
}
#endif
