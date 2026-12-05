#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415447b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415447b0_0) == 78, "");

struct s_1415447b0_0;

void sub_1415447a0(uint64_t a1, struct s_1415447b0_0 *a2);
struct s_1415447b0_0 *sub_1415447b0(struct s_1415447b0_0 *a1);

#ifdef __cplusplus
}
#endif
