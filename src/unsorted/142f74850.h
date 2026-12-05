#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f74850_33 s_1401808c0_33

struct s_142f74850_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f74850_32) == 114, "");

int32_t sub_142f74850(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
