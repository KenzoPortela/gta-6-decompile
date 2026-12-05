#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143390740_0 s_1400016d0_33
#define s_143390740_32 s_140031d50_32
#define s_143390740_33 s_14006bc20_32
#define s_143390740_34 s_1403097b0_32
#define s_143390740_36 s_140564150_39

struct s_143390740_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143390740_35) == 92, "");

struct s_1400016d0_33;

uint128_t sub_143390740(struct s_143390740_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
