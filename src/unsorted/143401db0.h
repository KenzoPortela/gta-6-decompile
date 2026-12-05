#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143401db0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401db0_0) == 68, "");

struct s_143401db0_0;

struct s_143401db0_0 *sub_143401db0(struct s_143401db0_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
