#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419aa4c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[664];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[20];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[36];
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aa4c0_0) == 748, "");

struct s_1419aa4c0_0;

int8_t sub_1419aa4c0(struct s_1419aa4c0_0 *a1);

#ifdef __cplusplus
}
#endif
