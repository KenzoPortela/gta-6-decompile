#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1438d4a20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d4a20_1) == 124, "");

struct s_1438d4a20_1;

void sub_1438d4a20(uint64_t a1, struct s_1438d4a20_1 *a2);

#ifdef __cplusplus
}
#endif
