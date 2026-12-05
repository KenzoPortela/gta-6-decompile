#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b3080_1 s_1400016d0_33
#define s_1440b3080_33 s_140001440_34
#define s_140b43950_0 s_1400016d0_33

struct s_1440b3080_32 {
    uint8_t _pad_0x0[1352];
    uint32_t f0x548_32;
    uint8_t _pad_0x54c[2820];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[8];
    uint32_t f0x1060_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3080_32) == 4196, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1440b3080(struct s_140b43950_0 *a1, struct s_1440b3080_1 *a2);

#ifdef __cplusplus
}
#endif
