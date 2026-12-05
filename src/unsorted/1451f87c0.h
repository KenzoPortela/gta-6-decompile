#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f87c0_1 s_14066ca40_1
#define s_1451f87c0_32 s_140001440_32
#define s_1451f87c0_33 s_14360be40_33
#define s_1451f87c0_34 s_14006bc20_32
#define s_1451f87c0_36 s_1400044d0_32
#define s_14066ca40_1 s_14000a690_32

struct s_1451f87c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f87c0_35) == 16, "");

struct s_14000a690_32;

int32_t sub_1451f87c0(uint8_t a1, struct s_1451f87c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
