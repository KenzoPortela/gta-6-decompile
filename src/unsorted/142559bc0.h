#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142559bc0_32 {
    uint8_t _pad_0x0[12032];
    uint64_t f0x2f00_64;
    uint64_t f0x2f08_64;
    uint8_t _pad_0x2f10[13392];
    uint8_t f0x6360_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559bc0_32) == 25441, "");

void *sub_142559bc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
