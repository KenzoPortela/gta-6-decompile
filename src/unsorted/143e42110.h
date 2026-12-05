#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e42110_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[15];
    uint32_t f0x7f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e42110_0) == 131, "");

struct s_143e42110_0;

extern uint8_t g_1498cc160[];

void *sub_143e42110(struct s_143e42110_0 *a1);

#ifdef __cplusplus
}
#endif
