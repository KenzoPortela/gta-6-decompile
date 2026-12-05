#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c5a430_0 s_1400016d0_33

struct s_143c5a430_32 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
    uint8_t _pad_0x5a8[28];
    uint32_t f0x5c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a430_32) == 1480, "");

struct s_1400016d0_33;

int32_t sub_143c5a430(struct s_143c5a430_0 *a1);

#ifdef __cplusplus
}
#endif
