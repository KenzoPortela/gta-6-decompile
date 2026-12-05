#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ffd9b0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[1008];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[2532];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffd9b0_32) == 3621, "");

int8_t sub_141ffd9b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
