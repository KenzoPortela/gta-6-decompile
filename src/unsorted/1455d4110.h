#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455d4110_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d4110_32) == 72, "");

void *sub_1455d4110(void *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
