#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f8de0_32 s_1400016d0_33
#define s_1444f8de0_1 s_140007b80_0
#define s_1444f8de0_33 s_14029c7e0_0
#define s_1444f8de0_35 s_140001440_32
#define s_1444f8de0_36 s_14029c7e0_0

struct s_1444f8de0_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f8de0_34) == 2288, "");

struct s_140007b80_0;

int32_t sub_1444f8de0(uint32_t a1, struct s_1444f8de0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
