#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e54960_1 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[6];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e54960_1) == 298, "");

struct s_143e54960_1;

void sub_143e54960(uint32_t a1, struct s_143e54960_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
