#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c39e0_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c39e0_32) == 20, "");

int8_t sub_1455c39e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
