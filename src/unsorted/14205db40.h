#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205db40_32 s_140031d50_32
#define s_144e258f0_0 s_1400016d0_33

struct s_14205db40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[38];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205db40_0) == 120, "");

struct s_14205db40_0;
struct s_1400016d0_33;

void sub_14205db40(struct s_14205db40_0 *a1, struct s_144e258f0_0 *a2);

#ifdef __cplusplus
}
#endif
