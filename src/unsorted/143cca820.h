#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cca820_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[2720];
    uint32_t f0xc3c_32;
    uint8_t _pad_0xc40[968];
    uint8_t f0x1008_8;
    uint8_t _pad_0x1009[111];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cca820_0) == 4224, "");

struct s_143cca820_0;

void sub_143cca820(struct s_143cca820_0 *a1);

#ifdef __cplusplus
}
#endif
