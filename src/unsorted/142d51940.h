#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d51940_0 s_1400016d0_33
#define s_142d51940_2 s_140a60cd0_1
#define s_142d51940_32 s_140073f60_0
#define s_142d51940_33 s_1400019e0_34

struct s_142d51940_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d51940_1) == 49, "");

struct s_1400016d0_33;
struct s_142d51940_1;
struct s_140a60cd0_1;

int8_t sub_142d51940(struct s_142d51940_0 *a1, struct s_142d51940_1 *a2, struct s_142d51940_2 *a3);

#ifdef __cplusplus
}
#endif
