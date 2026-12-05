#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d1da0_0 s_140007b80_0
#define s_1444d1da0_32 s_140001440_32
#define s_1444d1da0_33 s_140082570_33

struct s_1444d1da0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d1da0_1) == 84, "");

struct s_140007b80_0;
struct s_1444d1da0_1;

void sub_1444d1da0(struct s_1444d1da0_0 *a1, struct s_1444d1da0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
