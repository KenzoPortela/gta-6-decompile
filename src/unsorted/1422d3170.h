#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422d3170_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d3170_0) == 56, "");

struct s_1422d3170_0;

int32_t sub_1422d3170(struct s_1422d3170_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_1422d32d0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
